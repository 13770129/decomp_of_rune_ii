# Rune II (Lost Kingdoms II) Decompilation

Matching decompilation of **Rune II: Koruten no Kagi no Himitsu / Lost Kingdoms II** (Nintendo GameCube, Japan — `GR2JCQ`), built with [decomp-toolkit](https://github.com/encounter/decomp-toolkit) and CodeWarrior `GC/1.3.2`.

## Status

- **Target**: `orig/GR2JCQ/sys/main.dol` (`SHA-1: 2e3479414a66a70143e56763ca446948f74e919f`)
- **Executable code**: **100% linked** — all **228 / 228** Game Code units and **189 / 190** SDK Code units (417 code units, 3,691 functions, 1,398,928 bytes) compile and link into a byte-identical `main.dol`.
  - 11 game functions using Gekko paired-single/GQR instructions remain as CodeWarrior `asm` functions.
  - Data-only units (including the MusyX DSP microcode blob `dsp_import.c` and `.rodata`/`.data`/`.bss` tables) are linked from your original `main.dol` splits.

> No copyrighted game assets, ROMs, or binaries are included. Supply your own legally obtained copy of `GR2JCQ`.

## Building

Requires Python 3 and [Ninja](https://ninja-build.org/). On Linux, `wibo` is downloaded automatically by the build.

1. Extract `main.dol` from your `GR2JCQ` disc image to `orig/GR2JCQ/sys/main.dol`.
2. Configure and build:

```sh
python3 configure.py
ninja
```

`ninja` downloads the required tools (`dtk`, `objdiff-cli`, `wibo`, `sjiswrap`, `binutils`, and the CodeWarrior compiler), compiles all units, links `build/GR2JCQ/main.dol`, and verifies its SHA-1 checksum (`build/GR2JCQ/main.dol: OK`).

## Layout

- `configure.py` — Project and Ninja build generator.
- `config/GR2JCQ/` — Split, symbol, linking (`matching.txt`), and SHA-1 verification config.
- `src/` — Decompiled game (`src/game/`, `src/sys/`) and SDK (`dolphin`, `musyx`, `PowerPC_EABI_Support`, `TRK_MINNOW_DOLPHIN`) source files.
- `include/` & `libref/` — Project and vendored reference SDK headers.
- `tools/` — Core build and verification scripts (`project.py`, `check.py`, `promote.py`, `decompctx.py`, etc.).
- `docs/` — decomp-toolkit documentation.

## Credits

- Built on [decomp-toolkit](https://github.com/encounter/decomp-toolkit) and [objdiff](https://github.com/encounter/objdiff).
- SDK/runtime headers and reference definitions draw from public GameCube decompilation projects (`zeldaret/tp`, `doldecomp/sms`, `AxioDL/prime`, and `marioparty4`), as well as Sun Microsystems' `fdlibm`.
