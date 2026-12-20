"""tests of checkflag_fix (g6t897): the drafted single-bit test forms it rewrites into nw::ut::CheckFlag and the ones it
must leave alone.  python3 -I tools/g6/test_checkflag_fix.py"""
import importlib.util
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("checkflag_fix", str(HERE / "checkflag_fix.py"))
cf = importlib.util.module_from_spec(spec)
spec.loader.exec_module(cf)

H = '#include "types.h"\n'
CASES = [
    # (source body, game masks, expected body or None = unchanged)
    ('if (!(4 & ~arg1)) {', None, 'if (nw::ut::CheckFlag<u32>(arg1, 4U)) {'),
    ('if (!(3 & ~arg1)) {', None, None),
    ('if ((p != 0) && ((~*p & 0x40000001) != 0)) {', {0x40000001}, 'if ((p != 0) && (!nw::ut::CheckFlag<u32>(*p, 0x40000001U))) {'),
    ('if (8 & ~M2C_FIELD(a, s32 *, 0x3C)) {', {8}, 'if (!nw::ut::CheckFlag<u32>(M2C_FIELD(a, s32 *, 0x3C), 8U)) {'),
    ('if ((8 & ~t) && (b != 0)) {', {8}, 'if ((!nw::ut::CheckFlag<u32>(t, 8U)) && (b != 0)) {'),
    ('v = (s32 **) (0x80000002 & ~*r6);', {0x80000002}, None),            # a value, not a test                                   # two bits: not a single-bit test
    ('if (!(4 & ~arg1)) {', {8}, None),                                    # game tests another mask
    ('if ((~*(uint *)(p + 0x18) & 4) == 0) {', {4}, 'if (nw::ut::CheckFlag<u32>(*(uint *)(p + 0x18), 4U)) {'),
    ('if ((~f & 2) != 0) {', {2}, 'if (!nw::ut::CheckFlag<u32>(f, 2U)) {'),
    ('if ((f->m_Flags & 8) == 0) {', {8}, 'if (!nw::ut::CheckFlag<u32>(f->m_Flags, 8U)) {'),
    ('if ((f & 8) != 0) {', {8}, 'if (nw::ut::CheckFlag<u32>(f, 8U)) {'),
    ('if (f & 8) {', {8}, 'if (nw::ut::CheckFlag<u32>(f, 8U)) {'),
    ('if (!(f & 8)) {', {8}, 'if (!nw::ut::CheckFlag<u32>(f, 8U)) {'),
    ('x = (a == b & 8) == 0;', {8}, None),                                 # E is not one operand
    ('x = (~a + b & 8) == 0;', {8}, 'x = !nw::ut::CheckFlag<u32>(~a + b, 8U);'),   # ~ of one operand only: kept
    ('if ((f & 8) == 0) {', set(), None),
    ('if (!(0x40000012 & ~*arg1)) {', {0x40000012}, 'if (nw::ut::CheckFlag<u32>(*arg1, 0x40000012U)) {'),
    ('if ((f & 3) == 0) {', {3}, None),
    ('if ((model->m_ShareFlags & 2) != 2) {', {2}, 'if (!nw::ut::CheckFlag<u32>(model->m_ShareFlags, 2U)) {'),
    ('if ((f & 0x30) == 0x30) {', {0x30}, 'if (nw::ut::CheckFlag<u32>(f, 0x30U)) {'),
    ('if ((f & 0x30) == 0x10) {', {0x30}, None),
    ('if ((d->m_Flags & 0x40) == 0) {', set(), 'if (!nw::ut::IsFlagBitOn<u32>(d->m_Flags, 0x40U, 6U)) {', {0x40}),
    ('if ((d->m_Flags & 0x40) == 0) {', {0x40}, 'if (!nw::ut::CheckFlag<u32>(d->m_Flags, 0x40U)) {', {0x40}),   # bics wins
    ('    v = 0x800 & ~M2C_FIELD(a, s32 *, 4);\n    if (v != 0) {', {0x800}, '    v = 0x800 & ~M2C_FIELD(a, s32 *, 4);\n    if (!nw::ut::CheckFlag<u32>(M2C_FIELD(a, s32 *, 4), 0x800U)) {'),
    ('    v = (u8 *) (4 & ~*p);\n    if (v == 0) {', {4}, '    v = (u8 *) (4 & ~*p);\n    if (nw::ut::CheckFlag<u32>(*p, 4U)) {'),
    ('    v = 1 & ~get(a);\n    if (v != 0) {', {1}, None),                      # E with a call is not re-read
    ('if (0x40000006 & ~*arg1) goto block_3;', {0x40000006}, 'if (!nw::ut::CheckFlag<u32>(*arg1, 0x40000006U)) goto block_3;'),                                    # multi-bit plain form means "none set"
    ('v = (s32 **) (0x80000002 & ~*r6);', {0x80000002}, None),            # a value, not a test                                  # plain forms only when game-anchored
]


def main():
    bad = 0
    for case in CASES:
        body, masks, want = case[:3]
        shifts = case[3] if len(case) > 3 else None
        got, n = cf.rewrite(H + body + '\n', masks if masks else (None if masks is None else set()), shifts)
        exp = H + body + '\n' if want is None else H + cf.INCLUDE + '\n' + want + '\n'
        if got != exp:
            bad += 1
            print('FAIL', repr(body), masks, '\n  got ', repr(got), '\n  want', repr(exp))
    print('test_checkflag_fix: %d cases, %d failed' % (len(CASES), bad))
    return bad


if __name__ == '__main__':
    raise SystemExit(1 if main() else 0)
