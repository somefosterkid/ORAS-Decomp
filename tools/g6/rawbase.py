"""rawbase.py: tree-wide ratchet for portlint raw_offset ((u8*)p + 0x10), same idea as host64_baseline.json.
  python -I tools/g6/rawbase.py check [FILE...]   # default: every src/include file; a file above its baseline (0 for a NEW file) fails
  python -I tools/g6/rawbase.py lower [FILE...]   # baseline[f] = min(baseline[f], now); never raises; the debt-reducing tools call this
  python -I tools/g6/rawbase.py init              # write the baseline from the current tree (first run only)
The baseline (tools/g6/rawoff_baseline.json, one file per line) only ever goes down."""
import json
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
BASELINE = HERE / "rawoff_baseline.json"
EXT = {".cpp", ".c", ".h", ".hpp"}
sys.path.insert(0, str(HERE))
import portlint


def tree():
    return sorted(str(p.relative_to(ROOT)) for d in ("src", "include") for p in (ROOT / d).rglob("*") if p.suffix in EXT)


def counts(files=None, root=None):
    root = Path(root) if root else ROOT
    out = {}
    for f in (tree() if files is None else files):
        p = root / f
        if p.suffix not in EXT or not f.startswith(("src/", "include/")) or not p.is_file():
            continue
        n = portlint.lint_text(p.read_text(encoding="utf-8", errors="replace"), f).get("raw_offset", 0)
        if n:
            out[f] = n
    return out


def load():
    try:
        return json.loads(BASELINE.read_text())
    except (OSError, ValueError):
        return {}


def save(d):
    BASELINE.write_text("{\n" + ",\n".join(f"{json.dumps(k)}: {v}" for k, v in sorted(d.items())) + "\n}\n")


def check(files=None):
    """(fails, summary line)"""
    base, cur = load(), counts(files)
    fails = [f"raw_offset: {f} {base.get(f, 0)} -> {c} (tree-wide baseline tools/g6/rawoff_baseline.json; new files start at 0; fix with tools/g6/rawoff.py)"
             for f, c in sorted(cur.items()) if c > base.get(f, 0)]
    scope = "tree" if files is None else f"{len(files)} files"
    return fails, f"rawbase ({scope}): raw_offset now {sum(cur.values())}" + (f", baseline total {sum(base.values())}" if files is None else "")


def lower(files=None):
    base, cur = load(), counts(files)
    new = dict(base)
    for f in (list(base) if files is None else files):
        if f in base:
            c = cur.get(f, 0)
            if c < base[f]:
                if c:
                    new[f] = c
                else:
                    del new[f]
    if new != base:
        save(new)
    return sum(base.values()) - sum(new.values())


def main():
    a = sys.argv[1:]
    if not a:
        raise SystemExit(__doc__)
    if a[0] == "check":
        fails, line = check(a[1:] or None)
        print(line)
        for f in fails[:40]:
            print("FAIL", f)
        sys.exit(1 if fails else 0)
    if a[0] == "lower":
        print("rawbase: baseline lowered by", lower(a[1:] or None))
    elif a[0] == "init":
        d = counts()
        save(d)
        print("rawbase: wrote", len(d), "files,", sum(d.values()))
    else:
        raise SystemExit(__doc__)


if __name__ == "__main__":
    main()
