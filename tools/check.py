#!/usr/bin/env python3
"""Build one unit and report per-function match against the original.

  python3 tools/check.py game/tu_80012BA4.c            # table: every target function, match %
  python3 tools/check.py game/tu_80012BA4.c fn_80013350  # side-by-side of one function (mismatches marked)

A function counts as matched only at 100.0 with functionRelocDiffs=data_value
(relocations must hit data with identical bytes, e.g. the same float constant).
"""
import json, os, subprocess, sys
from pathlib import Path

R = Path(__file__).resolve().parents[1]
unit = sys.argv[1].removeprefix("src/")
if not unit.endswith(".c") and (R / "src" / f"{unit}.c").exists():  # bare unit name: rebuild the .c, not the stale .o
    unit += ".c"
stem = unit.rsplit(".", 1)[0]
fn = sys.argv[2] if len(sys.argv) > 2 else None


def fail(msg):
    """Still end with the summary line so callers (promote.py) can parse it."""
    print(msg)
    if fn is None:
        asm = R / "build/GR2JCQ/asm" / f"{stem}.s"
        n = sum(l.startswith(".fn ") for l in open(asm)) if asm.exists() else "?"
        print(f"-- 0/{n} functions match (build failed)")
    sys.exit(1)


src = R / "src" / unit
if src.exists():
    b = subprocess.run(["ninja", f"build/GR2JCQ/src/{stem}.o"], cwd=R, capture_output=True, text=True)
    if b.returncode:
        out = b.stdout + b.stderr
        if "unknown target" in out:  # new source file: regenerate build.ninja once
            subprocess.run(["python3", "configure.py"], cwd=R, capture_output=True)
            b = subprocess.run(["ninja", f"build/GR2JCQ/src/{stem}.o"], cwd=R, capture_output=True, text=True)
        if b.returncode:
            fail(b.stdout[-3000:] + b.stderr[-2000:])
d = subprocess.run([str(R / "build/tools/objdiff-cli"), "diff", "-p", ".", "-u", f"main/{stem}",
                    "-c", "functionRelocDiffs=data_value", "-o", "-"], cwd=R, capture_output=True, text=True)
if d.returncode:
    fail(d.stderr)
d = json.loads(d.stdout)
left = [s for s in d["left"]["symbols"] if s.get("instructions")]
right = {s["name"]: s for s in d.get("right", {}).get("symbols", [])}

if fn is None:
    done = 0
    for s in left:
        r = right.get(s["name"])
        p = s.get("match_percent")
        state = "missing" if r is None or p is None else ("OK" if p == 100.0 else f"{p:.1f}%")
        done += state == "OK"
        print(f"{s['name']:<28} {int(s['size']):>6}  {state}")
    print(f"-- {done}/{len(left)} functions match")
    sys.exit(0)

def rows(sym):
    return [(i.get("diff_kind", ""), i.get("instruction", {}).get("formatted", "")) for i in sym["instructions"]] if sym else []
L = rows(next((s for s in left if s["name"] == fn), None))
Rr = rows(right.get(fn))
for i in range(max(len(L), len(Rr))):
    lk, lt = L[i] if i < len(L) else ("", "")
    rk, rt = Rr[i] if i < len(Rr) else ("", "")
    mark = "  " if not (lk or rk) else "!!"
    print(f"{mark} {lt:<44} | {rt}")
if os.environ.get("CHECK_TABLE"):  # one build + diff for callers that need both views (tools/mperm.py)
    for s_ in left:
        r = right.get(s_["name"]); p = s_.get("match_percent")
        print(f"== {s_['name']} {int(s_['size'])} " + ("missing" if r is None or p is None else ("OK" if p == 100.0 else f"{p:.1f}%")))
