import sys, csv, collections
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
import match, functable
def last_tail(where):
    image, addr, main = match.locate(where)
    mod = image.name[:-4] if image.name.endswith(".cro") else image.name
    ent = functable.table().get(mod, {}).get(main)
    if not ent: return None
    n = ent[1]
    for off in range(n - 4, max(n - 20, -4), -4):
        w = image.word(addr + off)
        if (w >> 24) == 0xEA:
            return match.branch_target(w, addr + off), n
    return None
if __name__ == "__main__":
    print(last_tail(sys.argv[1]))
