"""g6t2881: the gate runs every test file as a plain script, so test functions without a runner pass without running.
This fails on such a file (static read of each tools/g6/test_*.py and *_tests.py; the helper is tools/g6/runtests.py)."""
import ast
from pathlib import Path

HERE = Path(__file__).resolve().parent


def _is_main_block(node):
    return isinstance(node, ast.If) and isinstance(node.test, ast.Compare) and \
        getattr(node.test.left, "id", None) == "__name__"


def _names(node):
    return {n.id for n in ast.walk(node) if isinstance(n, ast.Name)}


def _collects(node):
    """a call that runs whatever the module defines: runtests.main(), unittest.main(), or a loop over globals()"""
    for n in ast.walk(node):
        if isinstance(n, ast.Call):
            f = n.func
            if isinstance(f, ast.Attribute) and f.attr == "main" and getattr(f.value, "id", "") in ("runtests", "unittest"):
                return f.value.id
            if getattr(f, "id", "") in ("globals", "vars"):
                return "globals"
    return None


def unrun(source):
    """names of the test functions / TestCase methods in source that its script run does not reach"""
    body = ast.parse(source).body
    funcs = {n.name: n for n in body if isinstance(n, ast.FunctionDef)}
    tests = {k: i for i, n in enumerate(body) if isinstance(n, ast.FunctionDef) and n.name.startswith("test_")
             for k in [n.name]}
    methods = {"%s.%s" % (c.name, m.name): i for i, c in enumerate(body) if isinstance(c, ast.ClassDef)
               for m in c.body if isinstance(m, ast.FunctionDef) and m.name.startswith("test")}
    if not tests and not methods:
        return []
    # what runs: module statements and the __main__ block (no other condition), and the functions they name
    roots = []
    for i, n in enumerate(body):
        if _is_main_block(n):
            roots += [(i, s) for s in n.body]
        elif not isinstance(n, (ast.FunctionDef, ast.ClassDef, ast.If)):
            roots.append((i, n))
    reached, seen = set(), set()
    while roots:
        at, node = roots.pop()
        if isinstance(node, ast.If):
            continue
        kind = _collects(node)
        if kind == "unittest":
            reached |= {k for k, i in methods.items() if i < at}
        elif kind:
            reached |= {k for k, i in tests.items() if i < at}       # defined below the call: not collected
        for name in _names(node):
            reached.add(name)
            if name in funcs and name not in seen:
                seen.add(name)
                roots += [(at, s) for s in funcs[name].body]
    return sorted(set(tests) - reached) + sorted(set(methods) - reached)


def test_detector():
    f = "def test_a():\n    pass\n\n"
    m = 'if __name__ == "__main__":\n'
    assert unrun(f) == ["test_a"]
    assert unrun(f + m + "    test_a()\n") == []
    assert unrun(f + "def main():\n    test_a()\n" + m + "    main()\n") == []
    assert unrun(f + m + "    import runtests\n    runtests.main()\n") == []
    assert unrun(m + "    runtests.main()\n" + f) == ["test_a"]
    assert unrun(f + "def test_b():\n    pass\n" + m + "    test_a()\n") == ["test_b"]
    assert unrun(f + m + "    if X:\n        test_a()\n") == ["test_a"]
    u = "class T(unittest.TestCase):\n    def test_m(self):\n        pass\n"
    assert unrun(u + m + "    unittest.main()\n") == []
    assert unrun(m + "    unittest.main()\n" + u) == ["T.test_m"]


def test_every_test_file_runs_its_tests():
    files = sorted(set(HERE.glob("test_*.py")) | set(HERE.glob("*_tests.py")))
    bad = {p.name: u for p in files for u in [unrun(p.read_text())] if u}
    assert not bad, "test functions that never run (add the runner of tools/g6/runtests.py): %s" % bad


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
