"""g6t7618: match.whole_constant: a file-local constant is compared by its whole size, not only up to its first zero byte;
a relocated word by its target; only a vtable's typeinfo word (--no_rtti: 0 here) is taken from the game."""
import importlib.util
import struct
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parents[1])]
spec = importlib.util.spec_from_file_location("match", Path(__file__).resolve().parents[1] / "match.py")
M = importlib.util.module_from_spec(spec)
spec.loader.exec_module(M)
M.symbol_address = lambda name, image: {"good": (None, 0x22B2AC), "other": (None, 0x22B2B0)}.get(name)


class _Img:
    name = "code.bin"

    def __init__(self, blob):
        self.blob = blob

    def bytes(self, a, n):
        return self.blob[a:a + n]

    def word(self, a):
        return struct.unpack_from("<I", self.blob, a)[0]


class _Obj:
    def __init__(self, data, symbol="table", size=None, relocs=()):
        self.data = data
        self.sections = [{"name": ""}, {"name": ".constdata", "size": len(data)}]
        self.symbols = [{"name": symbol, "value": 0, "size": len(data) if size is None else size, "kind": 1, "section": 1}]
        self.relocs = {1: {o: (M.R_ARM_ABS32, {"name": n, "section": 0}) for o, n in relocs}}

    def content(self, i):
        return self.data


def words(*w):
    return struct.pack("<%dI" % len(w), *w)


def run(mine, game, mine_at=0, **kw):
    o = _Obj(mine, **kw)
    r = M.stricter(None, _Img(game), mine_at, o, o.symbols[0], mine_at)
    return r and r[0]


def test():
    table = words(0, 1, 2, 3, 4, 5)
    assert run(table, table) is None
    assert run(table, words(0, 1, 2, 3, 4, 6)) == "diff"            # starts with 0, differs far behind it
    assert run(table, words(0, 9, 2, 3, 4, 5)) == "diff"
    assert run(table, words(0, 1, 2, 3, 4, 6), mine_at=8) == "diff"  # a reference into the middle: the whole object
    assert run(table, words(7, 1, 2, 3, 4, 5), mine_at=8) == "diff"  # also what lies before the reference
    # relocated words by their target, far behind the first 16 bytes
    mine = words(0, 0, 0, 0, 0, 0)
    assert run(mine, words(0, 0, 0, 0, 0, 0x22B2AC), relocs=[(20, "good")]) is None
    assert run(mine, words(0, 0, 0, 0, 0, 0x22B2AC), relocs=[(20, "other")]) == "diff"
    assert run(mine, words(0, 0, 0, 0, 0, 0x22B2AC), relocs=[(20, "nobody")]) == "open"
    # vtable: the typeinfo word only
    vt = words(0, 0, 0, 0)
    rel = [(8, "good"), (12, "other")]
    game = words(0, 0x5C2F3C, 0x22B2AC, 0x22B2B0)
    assert run(vt, game, symbol="_ZTV1A", relocs=rel) is None
    assert run(vt, game, symbol="table", relocs=rel) == "diff"      # not a vtable
    assert run(vt, words(4, 0x5C2F3C, 0x22B2AC, 0x22B2B0), symbol="_ZTV1A", relocs=rel) == "diff"
    assert run(vt, words(0, 0x5C2F3C, 0x22B2B0, 0x22B2B0), symbol="_ZTV1A", relocs=rel) == "diff"
    # never weaker: a difference the short comparison found stays
    o = _Obj(table)
    assert M.stricter(("diff", "x"), _Img(table), 0, o, o.symbols[0], 0) == ("diff", "x")
    assert M.stricter(("open", "x"), _Img(table), 0, o, o.symbols[0], 0) == ("open", "x")


if __name__ == "__main__":
    test()
    print("ok")
