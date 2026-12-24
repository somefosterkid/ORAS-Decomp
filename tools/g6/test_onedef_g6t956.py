import importlib.util, tempfile
from pathlib import Path
spec = importlib.util.spec_from_file_location('onedef', str(Path(__file__).with_name('onedef.py')))
od = importlib.util.module_from_spec(spec); spec.loader.exec_module(od)


def test_namespaces_and_macros():
    t = ('#define M(N) \\\n  struct N { int a; };\nnamespace nw { namespace lyt {\nclass Pane : public Base\n{\n  struct Inner { int b; };\n};\n} }\n'
         'struct Top { int c; };\nstruct Fwd;\n// struct Comment { };\n')
    assert [q for q, _ in od.defs(t)] == ['nw::lyt::Pane', 'Top']


def test_scan_and_ratchet():
    with tempfile.TemporaryDirectory() as d:
        r = Path(d); (r / 'include' / 'a').mkdir(parents=True)
        (r / 'include' / 'x.h').write_text('struct Dup { int a; };\nnamespace n { struct Dup { int b; }; }\n')
        (r / 'include' / 'a' / 'y.h').write_text('struct Dup\n{\n  int a;\n};\n')
        dup = od.scan(r)
        assert list(dup) == ['Dup'] and len(dup['Dup']) == 2
        od.BASE = r / 'b.json'
        fails, line = od.check(r)
        assert len(fails) == 1 and 'new 1' in line
        od.BASE.write_text('["Dup"]')
        assert od.check(r)[0] == []


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
