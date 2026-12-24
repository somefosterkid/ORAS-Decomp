"""rowscan's row walk on made-up words: python3 tools/g6/test_rowscan_g6t1589.py"""
import collections, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import rowscan

PUSH, POP, BXLR, MOV, NOP, TEXT = 0xE92D4010, 0xE8BD8010, 0xE12FFF1E, 0xE3A00001, 0xE1A00000, 0x6D6F722F


class Flow:
    def __init__(self, words, bl=(), ptr=()):
        self.base, self.words, self.bl, self.ptr = 0, words, set(bl), set(ptr)
        self.b, self.data, self.psrc = collections.defaultdict(list), collections.defaultdict(list), {}
        self.internal = None


def scan(words, **kw):
    return rowscan.scan_row(Flow(words, **kw), set(), 0, len(words))


# two functions, the second called
assert scan([PUSH, POP, PUSH, POP], bl=[2]) == (False, [(0, "row"), (2, "call")])
# a row that starts in a string
assert scan([TEXT, TEXT, PUSH, POP], bl=[2]) == (True, [(2, "call")])
# code after a return that nothing names and that opens no frame stays
assert scan([PUSH, POP, MOV, BXLR]) == (False, [(0, "row")])
# a label with a call before any push is no function, even behind a pointer
assert scan([PUSH, POP, 0xEB000000, POP], ptr=[2]) == (False, [(0, "row")])
# fall through into the next row: its tail; not after the linker's nop (a tail call to the neighbour)
assert rowscan.falls_into(Flow([PUSH, MOV, MOV, POP]), set(), 0, 2)
assert not rowscan.falls_into(Flow([PUSH, NOP, MOV, POP]), set(), 0, 2)
assert not rowscan.falls_into(Flow([PUSH, MOV, MOV, POP], bl=[2]), set(), 0, 2)
# a new start that a branch or a literal load crosses is refused (the row before may still call or b to a start)
def border(words, k, b=(), data=()):
    f = Flow(words)
    for s, x in b:
        f.b[x].append(s)
    for s, x in data:
        f.data[x].append((s, "pool"))
    return rowscan.crossing(f, 0, k, len(words))


W = [PUSH, MOV, MOV, POP]
assert not border(W, 2) and not border(W, 2, b=[(1, 2), (3, 0)])
assert border(W, 2, b=[(1, 3)]).startswith("branch")        # DllBattle 00011DD8: mid-function
assert border(W, 2, b=[(3, 1)]).startswith("branch")
assert border(W, 3, data=[(1, 3)]).startswith("literal")    # 001E71D8: the pool word of the row before
print("ok")
