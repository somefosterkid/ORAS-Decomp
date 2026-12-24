import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import constforms as C

body = "\n    f(a->m_4, 1U);\n    if (a) {\n        g(&data_1);\n    }\n    if (b) h(2);\n    x = k(a) + m(a->m_8);\n"
got = dict(C.forms(body))
assert "const u32 &cf0_ = 1U;\n    f(a->m_4, cf0_);" in got["kref-0"]
assert "__typeof__(a->m_4) cf0_ = a->m_4;" in got["arg-0"]
assert any(k.startswith("top-") and t.lstrip().startswith("__typeof__(&data_1)") for k, t in got.items())
# nothing is hoisted above a condition or an earlier call
assert not any("cf0_ = 2" in t or "cf0_ = a->m_8" in t for t in got.values())
text = "//! X:0x1 s\nvoid s(int *a, int n)\n{\n    t(n, 3);\n}\n"
v = dict(C.variants(text, "X:0x00000001")) or dict(C.variants(text, "X:0x1"))
assert "top-n" in v and "t(cfp_, 3);" in v["top-n"]
print("ok")
