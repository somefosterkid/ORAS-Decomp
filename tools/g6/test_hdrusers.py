"""g6t1319: hdrfresh.forget() makes a rewritten header count; without it the old key is answered."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("toolchain")  # skip cleanly without the prerequisites
import os, sys, tempfile
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import objcache, hdrfresh, hdrusers
with tempfile.TemporaryDirectory() as d:
    h, c = Path(d, "a.h"), Path(d, "a.cpp")
    h.write_text("void f(int);\n"); c.write_text('#include "a.h"\n')
    k = objcache.key(c); h.write_text("void f(void *);\n")
    assert objcache.key(c) == k
    hdrfresh.forget(); assert objcache.key(c) != k
assert hdrusers.reaching({"a.h": {"b.h"}, "b.h": {"c.h"}}, ["a.h"]) == {"a.h", "b.h", "c.h"}
print("test_hdrusers OK")
