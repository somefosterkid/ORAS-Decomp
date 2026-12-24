"""g6t1179: growcap: the smallest allocation, a subclass's size and a subclass's first member cap a class"""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent)]
import growcap as G


def r(o, off, fact, v="", size=""):
    return dict(object=o, offset=off, fact=fact, value_class=v, size=size)


T = G.caps([r("A", "0x0", "size", size="0x40"), r("A", "0x0", "size", size="0x20"), r("B", "0x0", "base", "A"),
            r("B", "0x18", "member", "X"), r("C", "0x0", "base", "D"), r("C", "0x0", "size", size="0x30"),
            r("E@1", "0x0", "size", size="0x4")])
assert G.cap("A", T) == 0x20                    # the smallest allocation
assert G.cap("D", T) == 0x30                    # never bigger than a subclass
assert G.cap("E@1", T) is None and G.cap("Z", T) is None
assert G.first_member("A", (), T) == 0x18
assert G.first_member("A", {0x18}, T) is None   # A builds that member itself
assert G.allow("A", 0x18, (), T) and not G.allow("A", 0x1c, (), T)
assert G.allow("A", 0x20, {0x18}, T) and not G.allow("A", 0x24, {0x18}, T)
assert G.allow("Z", 0x1000, (), T)              # nothing known: no cap
print("ok")
