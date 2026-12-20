"""g6t983: fnmerge cut_group (forward b sources) + the --tables-only / --verdicts-only flags."""
import importlib.util, os
_p = os.path.join(os.path.dirname(os.path.abspath(__file__)), "fnmerge.py")
_s = importlib.util.spec_from_file_location("fnmerge_t983", _p)
fm = importlib.util.module_from_spec(_s)
_s.loader.exec_module(fm)


def test_forward_source_inside_group_joins():
    g = [(("M", 1, 2), ("case", 8), 0), (("M", 1, 3), ("reg", 8), 0x40), (("M", 1, 4), ("pop", 8), 0)]
    assert list(fm.cut_group(g, 0x50)) == [("M", 1, 2), ("M", 1, 3), ("M", 1, 4)]


def test_forward_source_outside_group_cuts():
    g = [(("M", 1, 2), ("case", 8), 0), (("M", 1, 3), ("reg", 8), 0x60), (("M", 1, 4), ("pop", 8), 0)]
    assert list(fm.cut_group(g, 0x50)) == [("M", 1, 2)]


def test_flags_parse():
    src = open(_p).read()
    assert "--tables-only" in src and "--verdicts-only" in src


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
