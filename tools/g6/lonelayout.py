"""lonelayout.py (g6t876): is the object a per-function layout header describes touched by ONE game function only?

A held match whose object no other game function sees may land with its own typed
per-function layout (Unk_sub_<fn>_Arg<i>, fields by access width, pads between), marked and listed in
config/g6/lone_layouts.tsv so a later tool can fold it into a real class when callers are found.

Evidence = lonecheck.py (g6t1153): the g6t876 clusters.pkl lookup used MAIN-version addresses against the as-rev2
pickle (most headers were "unlinked" = lone, some hit a random function) and counted parameter nodes only.
  python3 -I tools/g6/lonelayout.py HEADER_STEM...      # print the verdict per header stem
"""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import lonecheck

MARK = "// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found"


def verdict(stem):
    """(True, '') for a lone header, (False, reason) otherwise (lonecheck: the strict test, g6t1153)"""
    return lonecheck.verdict(stem)


if __name__ == "__main__":
    for s in sys.argv[1:]:
        print(s, verdict(s))
