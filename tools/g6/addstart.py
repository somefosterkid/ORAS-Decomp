"""add a function start the Ghidra table misses, without a Ghidra run (a worker's tool).

  python3 -I tools/g6/addstart.py add WHERE [thumb]    # DllField:0x0000488, 0x00431FE0, f_Mod_ADDR ...
  python3 -I tools/g6/addstart.py list [MODULE]        # the starts added so far
  python3 -I tools/g6/addstart.py remove WHERE

WHERE is a v1.4 (main) address inside a function of the table. It goes to
config/<main>/starts.d/<module>.txt (one file per module, so units never touch one file);
tools/functable.py table() then cuts the entry that holds it there: that function ends at the new
start and the new one runs to the old end (body 0 until Ghidra is rerun, then extra_starts.txt
takes over). Rows with a start the table already has are refused. The judge's check cache sees the
changed entry, so nothing stale is reused.
"""
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
import config
import functable
import match


def file_of(module):
    return functable.STARTS_D / f"{module}.txt"


def read(module):
    path = file_of(module)
    return [l for l in path.read_text(encoding="utf-8").splitlines()] if path.exists() else []


def main():
    a = sys.argv[1:]
    if not a or a[0] not in ("add", "list", "remove"):
        raise SystemExit(__doc__)
    if a[0] == "list":
        for path in sorted(functable.STARTS_D.glob("*.txt")) if functable.STARTS_D.is_dir() else []:
            if len(a) < 2 or path.stem == a[1]:
                for line in path.read_text(encoding="utf-8").splitlines():
                    print(f"{path.stem}\t{line}")
        return 0
    module, at = match.split_where(a[1])
    thumb = "thumb" in a[2:]
    if at % (2 if thumb else 4):
        raise SystemExit(f"{a[1]}: not aligned for {'Thumb' if thumb else 'ARM'} code")
    line = f"{module} {at:08X}" + (" thumb" if thumb else "")
    lines = read(module)
    same = [l for l in lines if l.split("#")[0].split()[:2] == [module, f"{at:08X}"]]
    if a[0] == "remove":
        n = len(same)
        if n:
            file_of(module).write_text("".join(l + "\n" for l in lines if l not in same), encoding="utf-8")
        print(f"remove: {n} row(s)")
        return 0 if n else 1
    funcs = functable.table().get(module)
    if funcs is None:
        raise SystemExit(f"{module}: not in functions.csv")
    if at in funcs:
        raise SystemExit(f"{module}:{at:08X} is already a function start" + (" (added here)" if same else ""))
    holder = max((s for s in funcs if s <= at), default=None)
    if holder is None or at >= funcs[holder][0]:
        raise SystemExit(f"{module}:{at:08X} is inside no function of the table")
    image, there, _ = match.locate(f"{module}:{at:08X}")
    functable.STARTS_D.mkdir(parents=True, exist_ok=True)
    rows = sorted(set(lines + [line]), key=lambda l: (l.split("#")[0].split() or ["", "0"])[1])
    file_of(module).write_text("".join(l + "\n" for l in rows), encoding="utf-8")
    funcs = None
    functable._table2 = None
    entry = functable.table()[module]
    print(f"{module}:{at:08X} added to {file_of(module).relative_to(config.ROOT)}: "
          f"{holder:08X} now ends at {entry[holder][0]:08X} ({entry[holder][1]} B of code), "
          f"{at:08X} runs to {entry[at][0]:08X} ({entry[at][0] - at} B); Rev 2: {there:08X}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
