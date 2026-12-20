"""Ghidra's draft of a function: a starting point, never the answer.

    python3 -I tools/g6/draft.py WHERE          # WHERE as everywhere: 0x00431FE0, DllBattle:0x00013308 (v1.4 address)
    python3 -I tools/g6/draft.py --rev2 WHERE   # WHERE is a Rev 2 address

Prints $G6_ROOT/cache/ghidra/<program>/<Rev 2 address>.c (made by tools/g6/ghidra_run.py): callees and the
function itself carry our names (symbols.txt/symbols.d, else the queue's name, else sub_<Module>_<v1.4 address>), so
the addresses in the text are v1.4. Ghidra's types are guesses: ints for pointers, byte offsets for fields. Read
it for control flow and constants, then write the real C++ with our headers (docs/g6/IDIOMS.md).
Exit 1 when the function has no draft (not in the queue, or ghidra_run.py has not reached it)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import os
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
import config
import match

CACHE = Path(os.environ.get("G6_CACHE", f"{_G6_ROOT}/cache")) / "ghidra"


def rev2_address(module, main):
    """the Rev 2 start of the function whose v1.4 address is main (functions.csv's main column)."""
    with open(config.ROOT / "config" / "as-rev2" / "functions.csv", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["module"] == module and r["main"] and int(r["main"], 16) == main:
                return int(r["start"], 16)
    return None


def draft_path(where, rev2=False):
    module, addr = match.split_where(where)
    if not rev2:
        addr = rev2_address(module, addr)
        if addr is None:
            return None, module, None
    return CACHE / module / ("%08X.c" % addr), module, addr


def main():
    args = [a for a in sys.argv[1:] if a != "--rev2"]
    if len(args) != 1:
        raise SystemExit(__doc__)
    path, module, addr = draft_path(args[0], "--rev2" in sys.argv)
    if path is None or not path.exists():
        print("no draft for %s (not queued, or tools/g6/ghidra_run.py has not reached it)" % args[0], file=sys.stderr)
        return 1
    print("// Ghidra draft of %s Rev 2 0x%08X (v1.4 names/addresses; types are guesses)" % (module, addr))
    sys.stdout.write(path.read_text(encoding="utf-8"))
    return 0


if __name__ == "__main__":
    sys.exit(main())
