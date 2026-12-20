#!/usr/bin/env python3
"""g6t1024 test: the probe flag sets fpic / fpicO2 / Os are [flagsets] entries (the gate and the build accept their
//@flags lines), and the sweep's flag-cache tag ignores sets it does not probe (no 104k-row re-probe on a new set)."""
import sys, importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import config  # noqa: E402


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t1024", str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


def t_sets():
    for s in ("fpic", "fpicO2", "Os"):
        assert s in config.FLAGSETS, s
    assert "--apcs=/interwork/fpic" in config.FLAGSETS["fpic"] and "-O2" in config.FLAGSETS["fpicO2"]
    assert "-Ospace" in config.FLAGSETS["Os"] and "-Otime" not in config.FLAGSETS["Os"]
    for s in ("fpic", "fpicO2", "Os"):     # only the named option differs from the defaults
        d = set(config.FLAGSETS[s].split()) ^ set(config.DEFAULT_FLAGS.split())
        assert len(d) <= 4, (s, d)


def t_tag():
    sweep = load("sweep")
    base = sweep.flag_tag()
    old = dict(config.FLAGSETS)
    try:
        config.FLAGSETS["newset"] = "--whatever"
        assert sweep.flag_tag() == base, "an unprobed new set must not change the tag"
        config.FLAGSETS["fpreg"] = old["fpreg"] + " -g"
        assert sweep.flag_tag() != base, "a probed set's flags change the tag"
    finally:
        config.FLAGSETS.clear()
        config.FLAGSETS.update(old)
    assert sweep.flag_tag() == base


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("t_") and callable(f):
            f()
    print("test_g6t1024 ok")
