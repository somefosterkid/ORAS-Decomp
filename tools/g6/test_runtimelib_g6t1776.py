import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import runtimelib as r

got = r.ranges()
assert r.label("0x004F3978", got) == "likely runtime library: libm (fdlibm)"
assert r.label("0x00540218", got).endswith("software AES")
assert not r.label("0x004F513C", got) and not r.label("0x004F2FE8", got)
assert not r.label("DllTitle:0x004F3978", got)
rows = r.rows()
assert "0x004F4A20" in rows and "0x0053FEC0" not in rows
print("ok")
