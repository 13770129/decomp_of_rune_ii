#!/usr/bin/env python3
"""Scan every src unit and link the fully matching ones.

  python3 tools/promote.py            # print `unit OK/total` for every src unit (* = in matching.txt)
  python3 tools/promote.py --promote  # add every fully matching unit to matching.txt, keep only those that link
  python3 tools/promote.py --verify   # exit 0 only if the full build succeeds and prints main.dol: OK

--promote first checks the build is OK, adds all candidates at once, and if main.dol breaks retries them
one at a time on the good base. It edits matching.txt only; the caller commits. Exit 1 if the build is not OK.
"""
import json, re, subprocess, sys
from pathlib import Path

R = Path(__file__).resolve().parents[1]
MATCHING = R / "config/GR2JCQ/matching.txt"


def build_ok():
    subprocess.run(["python3", "configure.py"], cwd=R, capture_output=True)
    (R / "build/GR2JCQ/ok").unlink(missing_ok=True)  # force the hash check to run (and print) again
    b = subprocess.run(["ninja"], cwd=R, capture_output=True, text=True)
    return b.returncode == 0 and "main.dol: OK" in b.stdout


def scan():
    for p in sorted((R / "src").rglob("*.c")):
        unit = str(p.relative_to(R / "src"))
        out = subprocess.run(["python3", "tools/check.py", unit], cwd=R, capture_output=True, text=True).stdout
        m = re.search(r"^-- (\d+)/(\S+) functions match", out, re.M)
        yield unit, (int(m[1]), m[2]) if m else (0, "?")


def lines():
    return MATCHING.read_text().split() if MATCHING.exists() else []


def write(units):
    MATCHING.write_text("".join(u + "\n" for u in units))


def data_mismatch(unit):
    """Non-code sections of <unit> below 100% in build/GR2JCQ/report.json, e.g. ['.sdata2 97.7'].
    Such a unit never links (main.dol changes), so promote skips it instead of rebuilding for it."""
    p = R / "build/GR2JCQ/report.json"
    if not p.exists():
        return []
    name = "main/" + unit.removesuffix(".c")
    for u in json.loads(p.read_text())["units"]:
        if u["name"] == name:
            return [f"{s['name']} {s.get('fuzzy_match_percent', 0):.1f}" for s in u.get("sections", [])
                    if not s["name"].startswith(".text") and s.get("fuzzy_match_percent", 0) < 100]
    return []


def main():
    mode = sys.argv[1] if len(sys.argv) > 1 else ""
    if mode == "--verify":
        ok = build_ok(); print("main.dol: OK" if ok else "main.dol: NOT OK"); sys.exit(0 if ok else 1)
    linked = set(lines())
    cands = []
    for unit, (ok, total) in scan():
        print(f"{unit} {ok}/{total}{' *' if unit in linked else ''}", flush=True)
        if str(ok) == total and ok > 0 and unit not in linked:
            bad = data_mismatch(unit)
            if bad:  # often only alignment padding in the split: try the link anyway, the SHA1 check decides
                print(f"data mismatch (trying link anyway): {unit} {', '.join(bad)}")
            cands.append(unit)
    if mode != "--promote":
        return
    if not build_ok():
        print("build not OK before promoting; nothing changed"); sys.exit(1)
    base = lines()
    write(base + cands)
    if cands and not build_ok():
        good, bad = [], []
        for u in cands:
            write(base + good + [u])
            (good if build_ok() else bad).append(u)
        write(base + good)
        if not build_ok():
            print("build not OK after rollback"); sys.exit(1)
        cands = good
        print("failed to link:", " ".join(bad))
    print("promoted:", " ".join(cands) or "none")


if __name__ == "__main__":
    main()
