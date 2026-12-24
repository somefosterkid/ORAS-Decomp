"""g6t2881: the gate runs each test file as a plain script (no pytest), so a file of def test_... needs a runner or
passes having run nothing.  At the END of such a file (tests defined below the call are not seen):

    if __name__ == "__main__":
        import os, sys
        sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
        import runtests
        runtests.main()

Runs every test_ function of the calling module in definition order, gives it tmp_path and monkeypatch if it asks,
prints the counts, exits 1 on any failure or when there is no test at all."""
import inspect
import os
import pathlib
import sys
import tempfile
import traceback
import unittest

_GONE = object()


class MonkeyPatch:
    """the part of pytest's monkeypatch these tests can use"""

    def __init__(self):
        self._undo = []

    def setattr(self, obj, name, value, raising=True):
        old = getattr(obj, name, _GONE)
        if raising and old is _GONE:
            raise AttributeError(name)
        # a class attribute is restored as stored (staticmethod and classmethod stay what they were)
        if inspect.isclass(obj):
            old = obj.__dict__.get(name, _GONE)
        self._undo.append(lambda: delattr(obj, name) if old is _GONE else setattr(obj, name, old))
        setattr(obj, name, value)

    def setitem(self, mapping, key, value):
        old = mapping.get(key, _GONE)
        self._undo.append(lambda: mapping.pop(key, None) if old is _GONE else mapping.__setitem__(key, old))
        mapping[key] = value

    def delitem(self, mapping, key, raising=True):
        if key not in mapping:
            if raising:
                raise KeyError(key)
            return
        old = mapping[key]
        self._undo.append(lambda: mapping.__setitem__(key, old))
        del mapping[key]

    def setenv(self, name, value):
        self.setitem(os.environ, name, str(value))

    def delenv(self, name, raising=True):
        self.delitem(os.environ, name, raising)

    def chdir(self, path):
        old = os.getcwd()
        self._undo.append(lambda: os.chdir(old))
        os.chdir(path)

    def undo(self):
        while self._undo:
            self._undo.pop()()


def _run_one(fn):
    mp, tmp, kwargs = MonkeyPatch(), None, {}
    try:
        for name, par in inspect.signature(fn).parameters.items():
            if name == "monkeypatch":
                kwargs[name] = mp
            elif name == "tmp_path":
                tmp = tempfile.TemporaryDirectory()
                kwargs[name] = pathlib.Path(tmp.name)
            elif par.default is par.empty:
                raise TypeError("runtests has no fixture %r" % name)
        fn(**kwargs)
    finally:
        mp.undo()
        if tmp:
            tmp.cleanup()


def run(namespace):
    """(passed, failed, skipped) of the test_ functions defined in the module namespace"""
    mod = namespace.get("__name__")
    tests = [(k, v) for k, v in list(namespace.items())
             if k.startswith("test_") and inspect.isfunction(v) and v.__module__ == mod]
    passed = failed = skipped = 0
    for name, fn in tests:
        try:
            _run_one(fn)
            passed += 1
        except unittest.SkipTest as e:
            skipped += 1
            print("SKIP %s: %s" % (name, e))
        except (Exception, SystemExit):
            failed += 1
            print("FAIL %s" % name)
            traceback.print_exc(file=sys.stdout)
    return passed, failed, skipped


def main():
    g = sys._getframe(1).f_globals
    passed, failed, skipped = run(g)
    label = os.path.basename(g.get("__file__", "?"))
    print("%s: %d passed, %d failed, %d skipped" % (label, passed, failed, skipped))
    sys.stdout.flush()
    if failed or not (passed or skipped):
        sys.exit(1)
