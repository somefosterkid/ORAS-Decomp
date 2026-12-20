"""Shared by the tool tests: skip (exit 0) when an external prerequisite is missing, so a bare checkout runs them all.
Usage at the top of a test:  import _needs; _needs.require("m2c")   (kinds: m2c, toolchain, orig, cache)"""
import os, sys
_REPO = os.environ.get("G6_REPO") or os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))
_ROOT = os.environ.get("G6_ROOT") or os.path.dirname(_REPO)


def _dumps():
    return [os.path.join(b, g) for b in (_REPO + "/orig", _ROOT + "/dump", _ROOT + "/orig") for g in ("as-rev2", "as_rev2")]


CHECK = {
    "m2c": ("m2c (ref/m2c)", lambda: os.path.isdir(_ROOT + "/ref/m2c") or os.path.isdir(_REPO + "/ref/m2c")),
    "toolchain": ("the armcc toolchain and wibo", lambda: os.path.exists(_REPO + "/toolchain/armcc/4.1/b1049/bin/armcc.exe") or os.path.exists(_ROOT + "/toolchain/armcc/4.1/b1049/bin/armcc.exe")),
    "orig": ("the game dumps (orig/)", lambda: any(os.path.isdir(d) for d in _dumps())),
    "cache": ("the pipeline caches (cache/)", lambda: os.path.exists(_ROOT + "/cache/sweep/best.tsv")),
}


def need(*kinds):
    """for one test method: unittest skip"""
    import unittest
    for k in kinds:
        what, ok = CHECK[k]
        if not ok():
            raise unittest.SkipTest("needs " + what)


def require(*kinds):
    for k in kinds:
        what, ok = CHECK[k]
        if not ok():
            print("skipped: needs " + what)
            sys.exit(0)
