#!/usr/bin/env python3
"""python3 tools/g6/test_unsetcheck.py"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import unsetcheck as U

J = lambda b: sorted(U.jumped("typedef int s32;\nvoid g(s32 n, u8 *p) {\n%s\n}\n" % b))
assert J("if (n) goto L; s32 n_in = n; f(n_in); L: f(n_in);") == ["n_in"]
assert J("if (n) goto L; u8 *p_in = p; f(p_in); L: f(p);") == []                # not used behind the label
assert J("s32 n_in = n; if (n) goto L; f(1); L: f(n_in);") == []                # the goto starts behind the copy
assert J("if (n) goto L; { s32 n_in = n; f(n_in); } L: f(n);") == []            # the label is outside the block of the copy
assert J("if (n) goto L; s32 k = 1; L: k = 2; f(k);") == []                     # set again first
assert J("{ s32 k = 1; L: f(k); } if (n) goto L;") == []                        # g6t2539, a known gap of setflow: back into the block, k was set the first time round
assert J("switch (n) { case 1: s32 k = 1; f(k); case 2: f(k); break; }") == ["k"]
assert J("s32 k = 1; switch (n) { case 1: f(k); break; default: f(k); }") == []
assert J("switch (n) { case 1: { s32 k = 1; switch (k) { case 3: f(k); } } case 2: f(n); }") == []
assert J("if (n) goto L; Foo q = n ? 1 : k; h->q = 1; L: h->q = 2;") == []      # the member of that name
assert J("// goto L;\ns32 k = 1; f(k);") == []
assert U.warned('"v2.cpp", line 7: Warning:  C3017W: n_in may be used before being set\n"/x/v3.cpp", line 1: Warning:  C3017W: k may be used before being set\n', "v2.cpp") == {"n_in"}
print("test_unsetcheck: ok")
