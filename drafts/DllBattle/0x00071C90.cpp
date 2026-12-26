//@flags: fpreg
//! DllBattle:0x00071C90 sub_DllBattle_00071C90
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

struct Unk_DllBattle_Ctx71C90_tmp;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000868(s32, int);
extern "C" void sub_DllBattle_00071F78(s32, ...);
extern "C" void sub_DllBattle_0007B158(Unk_DllBattle_PokeParam *, u32, u32);

static __forceinline u32 GetPp(const Unk_DllBattle_PokeParam *t, u32 i) {
    if (t->m_152 > i) {
        return t->m_116[i].m_8;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}

extern "C" s32 sub_DllBattle_00071C90(u8 *arg0, Unk_DllBattle_PokeParam *t, u32 i, u32 n) {
    u8 pp = GetPp(t, i);
    n = n < pp ? n : pp;
    if (n == 0) {
        return 0;
    }
    if (sub_DllBattle_00000868(*(s32 *)(*(u8 **)(arg0 + 4) + 0x10), 5) == 0) {
        u32 arg1_3 = i;
        Unk_DllBattle_PokeParam *t_in1 = t;
        u8 id = t_in1->m_19;
        u32 arg2_2 = n;
        sub_DllBattle_0007B158(t_in1, i, arg2_2);
        s32 held1 = *(s32 *)(arg0 + 0xC);
        sub_DllBattle_00071F78(held1, 5, id, arg1_3, n);
        Unk_DllBattle_PokeMove &m = t_in1->m_116[i];
        if (m.m_shown.m_5_bits.m_hi == 0) {
            m.m_shown.m_5_bits.m_hi = 1;
            t_in1->m_156++;
        }
        m.m_shown.m_5_bits.m_lo = 1;
        if (m.m_c != 0) {
            m.m_own.m_5_bits.m_lo = m.m_shown.m_5_bits.m_lo;
            m.m_own.m_5_bits.m_hi = m.m_shown.m_5_bits.m_hi;
        }
        sub_DllBattle_00071F78(*(s32 *)(arg0 + 0xC), 7, id, i);
    }
    return 1;
}
