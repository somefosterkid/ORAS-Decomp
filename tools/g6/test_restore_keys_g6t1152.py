"""g6t1152: bestof.restore_keys puts a named draft back, leaves moved rows alone"""
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof as b


def test_restore_keys():
    with tempfile.TemporaryDirectory() as td:
        d = Path(td)
        save = b.DIR, b.HSRC, b.SRC, b.table, b.history, b._history, b._write
        got = {}
        try:
            b.DIR, b.HSRC, b.SRC = d, d / "hist", d / "best"
            b.HSRC.mkdir()
            b.SRC.mkdir()
            (b.HSRC / "aaaa.cpp").write_text("good")
            (b.SRC / "Dll_0x1.cpp").write_text("bad")
            row = lambda k, w: {"where": w, "origin": "fuzzytwin", "status": "differ", "diffs": "3", "size": "9", "key": k, "path": str(b.SRC / "Dll_0x1.cpp"), "aligned": "1"}
            t = {"Dll:0x1": row("bbbb", "Dll:0x1"), "Dll:0x2": row("cccc", "Dll:0x2")}
            h = [{"time": "1", "where": "Dll:0x1", "old_origin": "m2c", "old_status": "differ", "old_diffs": "5", "old_size": "9", "old_key": "aaaa", "old_aligned": "4", "new_key": "bbbb"}]
            b.table, b.history = (lambda: t), (lambda: h)
            b._history, b._write = (lambda e: got.update(hist=e)), (lambda x: got.update(t=x))
            r = b.restore_keys([("Dll:0x1", "bb", "aa"), ("Dll:0x2", "e1", "aa"), ("Dll:0x2", "cc", "aa")], "t")
            assert [x[1] for x in r] == ["restored", "moved", "lost"]
            assert t["Dll:0x1"]["key"] == "aaaa" and t["Dll:0x1"]["aligned"] == "4" and t["Dll:0x2"]["key"] == "cccc"
            assert (b.SRC / "Dll_0x1.cpp").read_text() == "good" and (b.HSRC / "bbbb.cpp").read_text() == "bad"
            assert len(got["hist"]) == 1 and got["hist"][0]["new_origin"] == "restore-t:m2c"
            # g6t1501: a draft restored with a blank aligned is measured after the lock; a dry run measures nothing
            asked = []
            sys.modules["aligned"] = type(sys)("aligned")
            sys.modules["aligned"].fill = lambda wheres=None: asked.append(set(wheres))
            sys.modules["aligned"].signed, sys.modules["aligned"].sign, sys.modules["aligned"].start = lambda h: False, lambda lines: None, lambda: None     # g6t2887
            h[0]["old_aligned"] = ""
            for dry in (True, False):
                t["Dll:0x1"] = row("bbbb", "Dll:0x1")
                b.restore_keys([("Dll:0x1", "bb", "aa")], "t", dry=dry)
            assert asked == [{"Dll:0x1"}], asked
        finally:
            sys.modules.pop("aligned", None)
            b.DIR, b.HSRC, b.SRC, b.table, b.history, b._history, b._write = save


if __name__ == "__main__":
    test_restore_keys()
    print("ok")
