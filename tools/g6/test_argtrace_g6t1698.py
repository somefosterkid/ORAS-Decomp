#!/usr/bin/env python3
"""argtrace.Trace frees what the trace before left in reference cycles (its emulators), so a worker stays small"""
import gc
import sys
import weakref
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import _needs  # noqa: E402
_needs.require("unicorn", "toolchain")
import argtrace  # noqa: E402


class Held:
    pass


gc.disable()
h = Held()
h.me = h
r = weakref.ref(h)
del h
assert r() is not None
argtrace.Trace("0x00100000", "this does not compile\n")
assert r() is None, "the cycle of the run before is still alive"
print("ok")
