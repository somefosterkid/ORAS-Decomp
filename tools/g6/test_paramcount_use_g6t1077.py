"""g6t1077: paramcount 'use' reader (entry_use / reg_ops / pool_words) on hand-built ARM instruction lists"""
import importlib.util
from pathlib import Path

sp = importlib.util.spec_from_file_location("paramcount_t", str(Path(__file__).resolve().parent / "paramcount.py"))
pc = importlib.util.module_from_spec(sp)
sp.loader.exec_module(pc)


class I:
    def __init__(self, a, mn, ops):
        self.address, self.mnemonic, self.op_str = a, mn, ops


def L(*xs):
    return [I(0x1000 + 4 * n, mn, ops) for n, (mn, ops) in enumerate(xs)]


def test_ldm_list_is_written():      # memcpy code.bin:145334: ldm r1!, {r3, ...} writes r3 (3 params, not 4)
    ins = L(("subs", "r2, r2, #0x20"), ("ldm", "r1!, {r3, r4, r5, r6}"), ("stm", "r0!, {r3, r4, r5, r6}"), ("bx", "lr"))
    assert pc.entry_use(ins, 0x1000, 0x1010) == 3


def test_conditional_return_keeps_writes():     # code.bin:34B304: bxls lr then add r3, r3, #1 (r3 set before)
    ins = L(("ldr", "r3, [r0, #0x18]"), ("cmp", "r3, #0"), ("mov", "r3, #0"), ("bxls", "lr"), ("add", "r3, r3, #1"),
            ("str", "r2, [r0, r1]"), ("bx", "lr"))
    assert pc.entry_use(ins, 0x1000, 0x101c) == 3


def test_branch_path_read_counts():     # a read on the path that skips the write is a parameter
    ins = L(("cmp", "r0, #0"), ("beq", "#0x100c"), ("mov", "r1, #0"), ("str", "r1, [r0]"), ("bx", "lr"))
    assert pc.entry_use(ins, 0x1000, 0x1014) == 2


def test_after_call_reads_are_results():        # r0/r1 read after a bl are its return value, not parameters
    ins = L(("push", "{r4, lr}"), ("mov", "r4, r0"), ("bl", "#0x2000"), ("add", "r0, r0, r1"), ("pop", "{r4, pc}"))
    assert pc.entry_use(ins, 0x1000, 0x1014) == 1


def test_pool_word_is_not_code():       # code.bin:395B48: a literal pool word decoded as rsbeq pc, r2, ...
    ins = L(("ldr", "r1, [pc, #4]"), ("str", "r1, [r0]"), ("bx", "lr"), ("rsbeq", "pc, r2, ip, lsr #16"))
    pw = pc.pool_words(ins)
    assert pw == {0x100c}
    ins = [i for i in ins if i.address not in pw]
    assert pc.entry_use(ins, 0x1000, 0x1010) == 1


def test_pass_on_pending():     # r0, r1 untouched into the first bl: pending lists them for the callee's use
    pend = []
    ins = L(("push", "{r4, lr}"), ("bl", "#0x2000"), ("pop", "{r4, pc}"))
    assert pc.entry_use(ins, 0x1000, 0x100c, pend) == 0
    assert pend == [(0x2000, frozenset((0, 1, 2, 3)))]


def test_reg_ops_two_dest():
    assert pc.reg_ops("ldrd", "r2, r3, [r0, #8]") == ({2, 3}, {0}, False)
    assert pc.reg_ops("umull", "r0, r1, r2, r3") == ({0, 1}, {2, 3}, False)
    assert pc.reg_ops("streq", "r2, [ip, #0x2c]")[2] is True


def test_conditional_write_then_conditional_read():     # code.bin:12BCA4 takes 1 parameter, not 2
    ins = L(("push", "{r4, lr}"), ("cmp", "r0, #0"), ("ldrge", "r1, [r4, #0xcc]"), ("cmpge", "r1, r0"), ("pop", "{r4, pc}"))
    assert pc.entry_use(ins, 0x1000, 0x1014) == 1
    ins = L(("cmp", "r0, #0"), ("movne", "r1, #0"), ("str", "r1, [r0]"), ("bx", "lr"))     # unconditional read: counts
    assert pc.entry_use(ins, 0x1000, 0x1010) == 2


if __name__ == "__main__":
    for _n, _f in sorted(globals().items()):
        if _n.startswith("test_") and callable(_f):
            _f()
    print("ok")
