"""g6t7531: d0rename_census.check accepts a consistent swap and refuses an inconsistent one."""
import importlib.util, sys
from pathlib import Path
spec = importlib.util.spec_from_file_location("d0rename_census", Path(__file__).resolve().parent / "d0rename_census.py")
m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
ok = [("mov r1, #0", "mov r2, #0"), ("mov r2, #9", "mov r1, #9"), ("str r1, [r0, #0xc]", "str r2, [r0, #0xc]"), ("strb r2, [r0, #0x10]", "strb r1, [r0, #0x10]"), ("bx lr", "bx lr")]
assert m.check(ok) == "cert_ok", m.check(ok)
bad = [("mov r1, #0", "mov r2, #0"), ("mov r2, #9", "mov r1, #9"), ("str r1, [r0, #0xc]", "str r1, [r0, #0xc]"), ("bx lr", "bx lr")]
assert m.check(bad) == "map_conflict", m.check(bad)
assert m.check([("cmp r0, r2", "cmp r2, r0")]) == "cert_ok"
assert m.check([("add r1, r4, #0x88", "add r1, r4, #0x8c")]) == "operands"
print("test_d0rename_census: 4 ok")
