#!/usr/bin/env python3
"""g6t766 test: the sweep's landlint stage runs proto between fix and land (collect, fix, proto, land BRANCH), and
landlint.py still has every one of those subcommands."""
import sys, re, importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t766", str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


def t_steps():
    sweep = load("sweep")
    steps = sweep.landlint_steps("g6sweep")
    assert [s[0] for s in steps] == ["collect", "fix", "proto", "land"], steps
    assert steps[-1] == ["land", "g6sweep"], steps
    assert steps[2] == ["proto"], "proto runs its default set (fresh + never-blocked variadic drafts): no --all in the sweep"
    src = (HERE / "sweep.py").read_text(encoding="utf-8")
    assert "for step in landlint_steps(BRANCH):" in src, "st_landlint must run landlint_steps"
    table = (HERE / "landlint.py").read_text(encoding="utf-8")
    for s in steps:
        assert re.search(r'"%s":\s*cmd_%s\b' % (s[0], s[0]), table), "landlint.py has no subcommand " + s[0]


if __name__ == "__main__":
    t_steps()
    print("test_g6t766: ok")
