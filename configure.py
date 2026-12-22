#!/usr/bin/env python3

###
# Generates build files for the project.
# This file also includes the project configuration,
# such as compiler flags and the object matching status.
#
# Usage:
#   python3 configure.py
#   ninja
#
# Append --help to see available options.
###

import argparse
import re
import sys
from pathlib import Path
from typing import Any, Dict, List

from tools.project import (
    Object,
    ProgressCategory,
    ProjectConfig,
    calculate_progress,
    generate_build,
    is_windows,
)

# Game versions
DEFAULT_VERSION = 0
VERSIONS = [
    "GR2JCQ",  # 0
]

parser = argparse.ArgumentParser()
parser.add_argument(
    "mode",
    choices=["configure", "progress"],
    default="configure",
    help="script mode (default: configure)",
    nargs="?",
)
parser.add_argument(
    "-v",
    "--version",
    choices=VERSIONS,
    type=str.upper,
    default=VERSIONS[DEFAULT_VERSION],
    help="version to build",
)
parser.add_argument(
    "--build-dir",
    metavar="DIR",
    type=Path,
    default=Path("build"),
    help="base build directory (default: build)",
)
parser.add_argument(
    "--binutils",
    metavar="BINARY",
    type=Path,
    help="path to binutils (optional)",
)
parser.add_argument(
    "--compilers",
    metavar="DIR",
    type=Path,
    help="path to compilers (optional)",
)
parser.add_argument(
    "--map",
    action="store_true",
    help="generate map file(s)",
)
parser.add_argument(
    "--debug",
    action="store_true",
    help="build with debug info (non-matching)",
)
if not is_windows():
    parser.add_argument(
        "--wrapper",
        metavar="BINARY",
        type=Path,
        help="path to wibo or wine (optional)",
    )
parser.add_argument(
    "--dtk",
    metavar="BINARY | DIR",
    type=Path,
    help="path to decomp-toolkit binary or source (optional)",
)
parser.add_argument(
    "--objdiff",
    metavar="BINARY | DIR",
    type=Path,
    help="path to objdiff-cli binary or source (optional)",
)
parser.add_argument(
    "--sjiswrap",
    metavar="EXE",
    type=Path,
    help="path to sjiswrap.exe (optional)",
)
parser.add_argument(
    "--ninja",
    metavar="BINARY",
    type=Path,
    help="path to ninja binary (optional)",
)
parser.add_argument(
    "--verbose",
    action="store_true",
    help="print verbose output",
)
parser.add_argument(
    "--non-matching",
    dest="non_matching",
    action="store_true",
    help="builds equivalent (but non-matching) or modded objects",
)
parser.add_argument(
    "--warn",
    dest="warn",
    type=str,
    choices=["all", "off", "error"],
    help="how to handle warnings",
)
parser.add_argument(
    "--no-progress",
    dest="progress",
    action="store_false",
    help="disable progress calculation",
)
args = parser.parse_args()

config = ProjectConfig()
config.version = str(args.version)
version_num = VERSIONS.index(config.version)

# Apply arguments
config.build_dir = args.build_dir
config.dtk_path = args.dtk
config.objdiff_path = args.objdiff
config.binutils_path = args.binutils
config.compilers_path = args.compilers
config.generate_map = args.map
config.non_matching = args.non_matching
config.sjiswrap_path = args.sjiswrap
config.ninja_path = args.ninja
config.progress = args.progress
if not is_windows():
    config.wrapper = args.wrapper
# Don't build asm unless we're --non-matching
if not config.non_matching:
    config.asm_dir = None

# Tool versions
config.binutils_tag = "2.42-2"
config.compilers_tag = "20251118"
config.dtk_tag = "v1.8.3"
config.objdiff_tag = "v3.6.1"
config.sjiswrap_tag = "v1.2.2"
config.wibo_tag = "1.0.3"

# Project
config.config_path = Path("config") / config.version / "config.yml"
config.check_sha_path = Path("config") / config.version / "build.sha1"
config.asflags = [
    "-mgekko",
    "--strip-local-absolute",
    "-I include",
    f"-I build/{config.version}/include",
    f"--defsym BUILD_VERSION={version_num}",
]
config.ldflags = [
    "-fp hardware",
    "-nodefaults",
]
if args.debug:
    config.ldflags.append("-g")  # Or -gdwarf-2 for Wii linkers
if args.map:
    config.ldflags.append("-mapunused")
    # config.ldflags.append("-listclosure") # For Wii linkers

# Use for any additional files that should cause a re-configure when modified
config.reconfig_deps = []

# Optional numeric ID for decomp.me preset
# Can be overridden in libraries or objects
config.scratch_preset_id = None

# Base flags, common to most GC/Wii games.
# Generally leave untouched, with overrides added below.
cflags_base = [
    "-nodefaults",
    "-proc gekko",
    "-align powerpc",
    "-enum int",
    "-fp hardware",
    "-Cpp_exceptions off",
    "-O4,p",
    "-inline auto",
    '-pragma "cats off"',
    '-pragma "warn_notinlined off"',
    "-maxerrors 1",
    "-nosyspath",
    "-RTTI off",
    "-fp_contract on",
    "-str reuse",
    "-multibyte",  # For Wii compilers, replace with `-enc SJIS`
    "-i include",
    f"-i build/{config.version}/include",
    f"-DBUILD_VERSION={version_num}",
    f"-DVERSION_{config.version}",
]

# Debug flags
if args.debug:
    # Or -sym dwarf-2 for Wii compilers
    cflags_base.extend(["-sym on", "-DDEBUG=1"])
else:
    cflags_base.append("-DNDEBUG=1")

# Warning flags
if args.warn == "all":
    cflags_base.append("-W all")
elif args.warn == "off":
    cflags_base.append("-W off")
elif args.warn == "error":
    cflags_base.append("-W error")

# Library headers (zeldaret/tww layout: MSL/Runtime/TRK headers live under src/)
cflags_lib_includes = [
    "-i src",
    "-i src/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include",
    "-i src/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common_Embedded/Math/Include",
    "-i src/PowerPC_EABI_Support/MSL/MSL_C/PPC_EABI/Include",
    "-i src/PowerPC_EABI_Support/MSL/MSL_C++/MSL_Common/Include",
    "-i src/PowerPC_EABI_Support/Runtime/Inc",
    "-i src/PowerPC_EABI_Support/MetroTRK",
    "-DVERSION=2",
]
cflags_base_lib = [*cflags_base, *cflags_lib_includes]

# Metrowerks library flags (Runtime/MSL/TRK/Dolphin flags follow zeldaret/tww's configure.py)
cflags_runtime = [
    *cflags_base_lib,
    "-use_lmw_stmw on",
    "-str reuse,pool,readonly",
    "-common off",
    "-inline deferred,auto",
    "-char signed",
]

cflags_trk = [
    *cflags_base_lib,
    "-use_lmw_stmw on",
    "-rostr",
    "-str reuse",
    "-common off",
    "-inline deferred,auto",
    "-char signed",
    "-sdata 0",
    "-sdata2 0",
]

# Dolphin SDK library flags
cflags_dolphin = [
    *cflags_base_lib,
    "-fp_contract off",
]

# MusyX flags (PrimeDecomp/prime's configure.py; MusyX 2.0.0 built with GC/1.3.2)
cflags_musyx = [
    *cflags_base_lib,
    "-str reuse,pool,readonly",
    "-fp_contract off",
    "-DMUSY_TARGET=MUSY_TARGET_DOLPHIN",
    "-DMUSY_VERSION_MAJOR=2",
    "-DMUSY_VERSION_MINOR=0",
    "-DMUSY_VERSION_PATCH=0",
]

# REL flags
cflags_rel = [
    *cflags_base,
    "-sdata 0",
    "-sdata2 0",
]

config.linker_version = "GC/1.3.2"


# Helper function for Dolphin libraries
def DolphinLib(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "GC/1.2.5n",
        "cflags": cflags_dolphin,
        "progress_category": "sdk",
        "objects": objects,
    }


# Helper function for REL script objects
def Rel(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "GC/1.3.2",
        "cflags": cflags_rel,
        "progress_category": "game",
        "objects": objects,
    }


Matching = True                   # Object matches and should be linked
NonMatching = False               # Object does not match and should not be linked
Equivalent = config.non_matching  # Object should be linked when configured with --non-matching


# Object is only matching for specific versions
def MatchingFor(*versions):
    return config.version in versions


config.warn_missing_config = True
config.warn_missing_source = False
# Game TUs come from splits.txt; a unit is linked once listed in config/<ver>/matching.txt.
# Workers only touch matching.txt (one unit path per line) and src/, never this file.
def _units(prefix: str) -> List[str]:
    return [
        line.rstrip(":\n").split(":")[0]
        for line in open(Path("config") / config.version / "splits.txt")
        if line.startswith(prefix)
    ]


_matching_path = Path("config") / config.version / "matching.txt"
_matching = set(_matching_path.read_text().split()) if _matching_path.exists() else set()
config.reconfig_deps.append(_matching_path)

# Library units built against another reference's own header layout (docs/libraries.md).
# config/<ver>/lib_refs.txt has one `unit ref` per line (written by tools/import_lib.py --layout).
# _ref_flags is prepended to the unit's library cflags, so the ref's <dolphin/*.h> win over include/.
# The headers that the linked-to-ref units include are vendored from build/ref/<ref>/<dir> to libref/<ref>/<dir>.
# Keep it a plain literal: tools/import_lib.py reads it.
_ref_flags = {
    "tp": [
        "-i libs/dolphin/include", "-i libs/dolphin/include/dolphin", "-i include",
        "-i libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include",
        "-i libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common_Embedded/Math/Include",
        "-i libs/PowerPC_EABI_Support/MSL/MSL_C/PPC_EABI/Include",
        "-i libs/PowerPC_EABI_Support/MSL/MSL_C++/MSL_Common/Include",
        "-i libs/PowerPC_EABI_Support/Runtime/Inc",
        "-ir libs/dolphin/src",
        "-char unsigned",
        "-D__GXData=gx",  # our Feb 2003 GX names the GXData pointer gx (as tww does)
    ],
    "sms": [
        "-i include", "-i libs/dolphin/include", "-i libs/THPPlayer/include", "-i libs/PowerPC_EABI_Support/include",
        "-i libs/PowerPC_EABI_Support/include/PowerPC_EABI_Support/Msl/MSL_C/MSL_Common",
        "-i libs/PowerPC_EABI_Support/include/PowerPC_EABI_Support/Msl/MSL_C++/MSL_Common",
        "-i libs/TRK_MINNOW_DOLPHIN/include", "-ir libs/dolphin/src", "-ir libs/THPPlayer/src",
        "-DGEKKO", "-Dnullptr=0",
    ],
    "prime": ["-i include", "-i extern/sdk/include", "-i extern/sdk/libc", "-DPRIME1"],
    "mp4": ["-i include"],
    "ac": ["-i include", "-i include/dolphin", "-i src/static/dolphin"],
}
_lib_refs_path = Path("config") / config.version / "lib_refs.txt"
_lib_refs = dict(l.split() for l in open(_lib_refs_path) if l.strip()) if _lib_refs_path.exists() else {}
config.reconfig_deps.append(_lib_refs_path)


# Per-unit extra flags for library units (appended after the library cflags), with flag_probe-style evidence.
_lib_flags = {
    # targimpl.c: step/memory-option enums are byte-sized (lbz/stb, cmplwi); -enum min gives 23/31 vs 20/31,
    # but drops msgbuf.c/support.c/main_TRK.c, so it is per unit.
    "TRK_MINNOW_DOLPHIN/ppc/Generic/targimpl.c": ["-enum min"],
    # tww builds this unit with nopool; the original addresses its two strings separately.
    "PowerPC_EABI_Support/Runtime/Src/GCN_mem_alloc.c": ["-str reuse,nopool,readonly"],
}

# Per-unit compiler version for library units.
_lib_mw = {
    # TRK_fill_mem: `n &= 3` is li r0,3 + and only on GC/1.3 (1.3.2 folds it to clrlwi); whole unit matches.
    "TRK_MINNOW_DOLPHIN/Portable/mem_TRK.c": "GC/1.3",
    # targimpl.c: GC/1.3.2 auto-inlines the recursive call in TRKValidMemory32 once; GC/1.3 keeps it a real call.
    "TRK_MINNOW_DOLPHIN/ppc/Generic/targimpl.c": "GC/1.3",
}


def _lib_obj(u: str, cflags: List[str]) -> Object:
    r = _lib_refs.get(u)
    extra = _lib_flags.get(u, [])
    mw = {"mw_version": _lib_mw[u]} if u in _lib_mw else {}
    if not r:
        return Object(u in _matching, u, extra_cflags=extra, **mw) if extra else Object(u in _matching, u, **mw)
    ref = [re.sub(r"^(-ir?) ", rf"\1 libref/{r}/", f) for f in _ref_flags[r]]
    return Object(u in _matching, u, cflags=[*ref, *cflags, *extra], **mw)


# Per-unit flags for game TUs, appended to cflags_base (game default: -O4,p -inline auto, no lmw/stmw).
# Found with tools/flag_probe.py (every game TU x opt/inline/lmw flag sets, OK functions via objdiff).
# The O2 units are interleaved with -O4,p ones, so this is per unit, not per address range.
_O2 = ["-opt level=2"]  # same code as `#pragma optimization_level 2` under -O4,p (keeps scheduling, unlike -O2)
_LMW = ["-use_lmw_stmw on"]
_game_flags = {
    "game/tu_8008B1FC.c": _O2,
    "game/tu_800AED6C.c": _O2,
    "game/tu_800F571C.c": _O2,
    "game/tu_8008DD64.c": _O2,
    "game/tu_8008D828.c": _O2,
    "game/tu_80057740.c": _O2 + _LMW,
    "game/tu_800E0CD4.c": _O2 + _LMW,
    "game/tu_8009A6BC.c": _O2 + _LMW,
    "game/tu_80075380.c": _O2 + _LMW,
    "game/tu_800740C8.c": _O2,
    "game/tu_800D1A78.c": _O2,
    "game/tu_800715F8.c": _O2,
    "game/tu_80074408.c": _O2 + _LMW,
    "game/tu_80099504.c": _O2 + _LMW,
    "game/tu_8009EDA0.c": _O2,
    "game/tu_8008E358.c": _O2 + _LMW,
    "game/tu_8000A93C.c": _O2 + _LMW,
    "game/tu_800B9C34.c": _O2 + _LMW,
    "game/tu_80016388.c": _O2,
    "game/tu_800EF728.c": _O2,
    "game/tu_80047B14.c": _O2 + _LMW,
    "game/tu_800BEEB8.c": _O2 + _LMW,
    "game/tu_8007E184.c": _O2,
    "game/tu_800F90B8.c": _O2,
    "game/tu_8009A274.c": _O2 + _LMW + ["-str reuse,readonly"],
    "sys/tu_800057D0.c": _LMW,
    "game/tu_800F2670.c": _O2,
    "game/tu_800BAE90.c": _O2 + _LMW,
    "game/tu_80047ED4.c": _O2 + _LMW + ["-str readonly"],
    "game/tu_80053FE0.c": _O2 + _LMW + ["-inline deferred"],
    "game/tu_80075BA0.c": _O2 + _LMW,
    "game/tu_800C13B4.c": _O2 + _LMW,
    "game/tu_800F5D18.c": _O2,
    "game/tu_800B4400.c": _O2 + _LMW,
    "game/tu_800B50A4.c": _O2 + _LMW,
    "game/tu_800CBBBC.c": _O2 + _LMW,
    "game/tu_8008B420.c": _O2,
    "game/tu_8007047C.c": _O2,
    "game/tu_8008D550.c": _O2,
    "game/tu_8008E5C4.c": _O2,
    "game/tu_800D600C.c": _O2 + _LMW,
    "game/tu_8006E6A4.c": _O2 + ["-opt nocse"],
    "game/tu_8006EF2C.c": _O2,
    "game/tu_8000E744.c": _O2 + _LMW,
    "game/tu_80017FC4.c": _O2 + _LMW,
    "game/tu_8001670C.c": _O2 + _LMW + ["-inline deferred"],
    "game/tu_800466D8.c": _O2,
    "game/tu_8007EBDC.c": _O2 + _LMW,
    "game/tu_80009450.c": _O2 + _LMW,
    "game/tu_80010574.c": _O2 + _LMW,
    "game/tu_800060D4.c": _O2 + _LMW,
    "game/tu_80036F08.c": _O2 + _LMW,
    "game/tu_8004C354.c": _O2,
    "game/tu_80055258.c": _O2 + _LMW + ["-inline deferred", "-str reuse,readonly"],
    "game/tu_80056AB4.c": _O2 + _LMW,
    "game/tu_8006F658.c": _O2 + _LMW,
    "game/tu_800453C8.c": _O2 + _LMW,
    "game/tu_80024364.c": _O2 + _LMW,
    "game/tu_80024F3C.c": _O2 + _LMW,
    "game/tu_8003A28C.c": _O2 + _LMW,
    "game/tu_8001F440.c": _O2 + _LMW,
    "game/tu_8000B078.c": _O2,
    "game/tu_8003B99C.c": _O2,
    "game/tu_80044D48.c": _O2,
    "game/tu_8003F190.c": _O2,
    "game/tu_80015F58.c": _O2,
    "game/tu_8008F038.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800AB184.c": _O2 + _LMW + ["-inline deferred", "-str reuse,readonly"],
    "game/tu_800AFADC.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_80027E14.c": _O2,
    "game/tu_800286B8.c": _O2,
    "game/tu_80029F14.c": _O2,
    "game/tu_8002A2E8.c": _O2,
    "game/tu_8002AB74.c": _O2,
    "game/tu_8002C5D8.c": _O2 + _LMW,
    "game/tu_8003EEC0.c": _O2,
    "game/tu_8001E858.c": _O2,
    "sys/tu_80005DDC.c": _LMW,
    "game/tu_8009AA78.c": _LMW,
    "game/tu_80032E90.c": _O2 + _LMW,
    "game/tu_8002BBE0.c": _O2 + _LMW,
    "game/tu_80058C0C.c": _O2,
    "game/tu_80074C94.c": _O2,
    "game/tu_800533E4.c": _O2 + _LMW,
    "game/tu_80060DD0.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_8004BCEC.c": _O2,
    "game/tu_80026364.c": _O2 + _LMW,
    "game/tu_80096C34.c": _O2 + _LMW + ["-inline deferred", "-str reuse,readonly"],
    "game/tu_80057D88.c": _O2 + _LMW,
    "game/tu_8008E6D0.c": _O2,
    "game/tu_8008E8F8.c": _LMW,
    "game/tu_8004B3A4.c": _O2 + _LMW,
    "game/tu_800988D8.c": _O2 + _LMW + ["-inline deferred"],
    "game/tu_800A25F0.c": _O2 + _LMW + ["-inline noauto", "-str reuse,readonly"],
    "game/tu_800A27F8.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800A05F8.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800A4F20.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800A5200.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800A58D0.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800A5D70.c": _O2 + _LMW,
    "game/tu_800BFA1C.c": _O2 + _LMW,
    "game/tu_800A1CA8.c": _O2 + _LMW,
    "game/tu_8001EBE4.c": _O2 + _LMW + ["-inline deferred"],
    "game/tu_8003255C.c": _O2 + _LMW,
    "game/tu_8003B5E4.c": _O2,
    "game/tu_8000FE78.c": _O2 + _LMW,
    "game/tu_8000E0C8.c": _O2 + _LMW,
    "game/tu_80061D40.c": _O2 + ["-inline deferred"],
    "game/tu_800193DC.c": _O2 + _LMW,
    "game/tu_800199E0.c": _O2 + _LMW,
    "game/tu_8008031C.c": _O2 + _LMW,
    "game/tu_8003D204.c": _O2 + _LMW,
    "game/tu_800204F0.c": _O2 + _LMW + ["-inline noauto,deferred"],
    "game/tu_8004E0E8.c": _O2 + _LMW,
    "game/tu_8002CF58.c": _O2 + _LMW,
    "game/tu_80031B5C.c": _O2,
    "game/tu_800323FC.c": _O2,
    "game/tu_800332D4.c": _O2 + _LMW,
    "game/tu_8003F838.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_80012BA4.c": _O2 + _LMW,
    "game/tu_800595C0.c": _O2 + _LMW + ["-str reuse,readonly"],
    "game/tu_80062B54.c": _O2 + _LMW,
    "game/tu_80067B7C.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_80071C44.c": _O2,
    "game/tu_8007320C.c": _O2 + _LMW,
    "game/tu_800774A8.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_8008017C.c": _O2,
    "game/tu_8008200C.c": _O2 + _LMW + ["-inline deferred"],
    "game/tu_800B6224.c": _O2 + _LMW,
    "game/tu_800B763C.c": _O2 + _LMW,
    "game/tu_8009F640.c": _O2 + _LMW,
    "game/tu_8003C588.c": _O2,
    "game/tu_80099DC8.c": _O2 + _LMW,
    "game/tu_80050C88.c": _O2 + _LMW + ["-inline deferred", "-str reuse,readonly"],
    "game/tu_8009ACD8.c": _O2 + _LMW,
    "game/tu_8009BC4C.c": _O2 + _LMW,
    "game/tu_8009E938.c": _O2 + _LMW,
    "game/tu_800B8514.c": _O2 + _LMW,
    "game/tu_800B86C4.c": _O2 + _LMW,
    "game/tu_800B8E84.c": _O2 + _LMW,
    "game/tu_800CD994.c": _O2 + _LMW + ["-inline deferred,noauto"],
    "game/tu_800E6AE8.c": _O2 + _LMW,
    "game/tu_800EFACC.c": _O2 + _LMW,
    "game/tu_800E84BC.c": _O2,
    "game/tu_800BA7B0.c": _LMW,
    "game/tu_800B928C.c": _O2 + _LMW,
    "game/tu_800BD4A4.c": _O2 + _LMW,
    "game/tu_800BBEFC.c": _O2 + _LMW,
    "game/tu_800C1D78.c": _O2 + _LMW,
    "game/tu_800BDBA0.c": _O2 + _LMW + ["-inline deferred"],
    "game/tu_800C2440.c": _O2 + _LMW + ["-inline deferred,noauto"],
    "game/tu_800C5AE8.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800C6F8C.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800C806C.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800D0A68.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800D3B24.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800DA0EC.c": _O2 + _LMW,
    "game/tu_800DA434.c": _O2 + _LMW,
    "game/tu_800DAF10.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800DDB3C.c": _O2 + _LMW,
    "game/tu_800D2484.c": _O2 + _LMW,
    "game/tu_800A8AE4.c": _O2 + _LMW + ["-inline deferred,noauto", "-str reuse,readonly"],
    "game/tu_800DF224.c": _O2 + _LMW,
    "game/tu_800E1600.c": _O2 + _LMW,
    "game/tu_800E2A1C.c": _O2,
    "game/tu_800E3490.c": _O2,
    "game/tu_800E38D8.c": _O2,
    "game/tu_800E3C78.c": _O2 + _LMW,
    "game/tu_800E56BC.c": _O2 + _LMW + ["-inline deferred,noauto"],
    "game/tu_800EBD24.c": _O2 + _LMW + ["-inline deferred,noauto"],
    "game/tu_800EE1A4.c": _O2,
    "game/tu_800EE814.c": _O2,
    "game/tu_800EFF7C.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800E8ED4.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800F44D4.c": _O2,
    "game/tu_800C8BEC.c": _O2 + _LMW,
    "game/tu_800C981C.c": _O2,
    "game/tu_8000BC98.c": _O2 + _LMW,
    "game/tu_800F92E0.c": _O2 + _LMW,
    "game/tu_800C9C38.c": _O2 + _LMW + ["-str readonly"],
    "game/tu_800E77B8.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800AEF58.c": _O2 + _LMW,
    "game/tu_800C4374.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800DCD50.c": _O2 + _LMW + ["-inline noauto"],
    "game/tu_800C5024.c": _O2 + _LMW,
    "game/tu_800E02DC.c": _O2 + _LMW,
    "game/tu_800E2BB8.c": _O2 + _LMW,
    "game/tu_8009F464.c": _O2,
    "game/tu_800F8510.c": _O2,
    "game/tu_800CCF7C.c": _O2,
    "game/tu_800C6B88.c": _O2,
    "game/tu_800D20E4.c": _O2 + _LMW,
    "game/tu_800D511C.c": _O2,
    "game/tu_800EB9E4.c": _O2,
    "game/tu_800E31E8.c": _O2,
    "game/tu_800F4B2C.c": _O2 + ["-inline deferred"],
    "game/tu_800F4DAC.c": _O2 + _LMW,
    "game/tu_800F72EC.c": _O2 + _LMW,
    "game/tu_800F6B3C.c": _O2,
    "game/tu_800FA314.c": _O2,
    "game/tu_800FA5D0.c": _O2 + _LMW,
}

config.libs = [
    {
        "lib": "sys",
        "mw_version": "GC/1.2.5n",
        "cflags": cflags_base,
        "progress_category": "game",
        "objects": [Object(u in _matching, u, extra_cflags=_game_flags.get(u, [])) for u in _units("sys/")],
    },
    {
        "lib": "game",
        "mw_version": "GC/1.3.2",
        "cflags": cflags_base,
        "progress_category": "game",
        "objects": [Object(u in _matching, u, extra_cflags=_game_flags.get(u, [])) for u in _units("game/")],
    },
]


# Library units (0x80003100-0x80005600 .init, 0x800FC2E0-0x80158A28 .text); see docs/libraries.md.
# Compiler versions follow the reference decomps (tww for SDK/Runtime/MSL/TRK, prime for MusyX).
def _lib(name: str, prefix: str, mw_version: str, cflags: List[str]) -> Dict[str, Any]:
    return {
        "lib": name,
        "mw_version": mw_version,
        "cflags": cflags,
        "progress_category": "sdk",
        "objects": [_lib_obj(u, cflags) for u in _units(prefix)],
    }


for _name in ("base", "os", "db", "mtx", "dvd", "vi", "pad", "ai", "ar", "dsp", "card", "gx", "exi", "si"):
    config.libs.append(DolphinLib(_name, [_lib_obj(u, cflags_dolphin) for u in _units(f"dolphin/{_name}/")]))
    if _name == "mtx": config.libs[-1]["mw_version"] = "GC/1.2.5"
config.libs += [
    # THP matches with GC/1.2.5 (epilogue scheduling differs under 1.2.5n)
    dict(DolphinLib("thp", [_lib_obj(u, cflags_dolphin) for u in _units("dolphin/thp/")]), mw_version="GC/1.2.5"),
    DolphinLib("dtk", [_lib_obj(u, cflags_dolphin) for u in _units("dolphin/dtk.c")]),
    _lib("Runtime.PPCEABI.H", "PowerPC_EABI_Support/Runtime/", "GC/1.3", cflags_runtime),
    _lib("MSL_C", "PowerPC_EABI_Support/MSL/", "GC/1.3", cflags_runtime),
    _lib("TRK_MINNOW_DOLPHIN", "TRK_MINNOW_DOLPHIN/", "GC/1.3.2", cflags_trk),
    _lib("amcstubs", "amcstubs/", "GC/1.3.2", cflags_dolphin),
    _lib("OdemuExi2", "OdemuExi2/", "GC/1.2.5n", cflags_runtime),
    _lib("odenotstub", "odenotstub/", "GC/1.3.2", cflags_dolphin),
    _lib("musyx", "musyx/", "GC/1.3.2", cflags_musyx),
]


# Optional callback to adjust link order. This can be used to add, remove, or reorder objects.
# This is called once per module, with the module ID and the current link order.
#
# For example, this adds "dummy.c" to the end of the DOL link order if configured with --non-matching.
# "dummy.c" *must* be configured as a Matching (or Equivalent) object in order to be linked.
def link_order_callback(module_id: int, objects: List[str]) -> List[str]:
    # Don't modify the link order for matching builds
    if not config.non_matching:
        return objects
    if module_id == 0:  # DOL
        return objects + ["dummy.c"]
    return objects


# Uncomment to enable the link order callback.
# config.link_order_callback = link_order_callback


# Optional extra categories for progress tracking
# Adjust as desired for your project
config.progress_categories = [
    ProgressCategory("game", "Game Code"),
    ProgressCategory("sdk", "SDK Code"),
]
config.progress_each_module = args.verbose
# Optional extra arguments to `objdiff-cli report generate`
config.progress_report_args = [
    # Marks relocations as mismatching if the target value is different
    # Default is "functionRelocDiffs=none", which is most lenient
    "--config functionRelocDiffs=data_value",
]

if args.mode == "configure":
    # Write build.ninja and objdiff.json
    generate_build(config)
elif args.mode == "progress":
    # Print progress information
    calculate_progress(config)
else:
    sys.exit("Unknown mode: " + args.mode)
