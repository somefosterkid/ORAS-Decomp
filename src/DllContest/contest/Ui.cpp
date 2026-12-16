#include "DllContest/Unk_DllContestUi.h"

//! DllContest:0x0000B830 Unk_DllContestUi::f_DllContest_0000B830
void Unk_DllContestUi::f_DllContest_0000B830(u32 idx, s32 mode)
{
    if (mode == 1) {
        Unk_ContestPane* src = static_cast<Unk_ContestPane*>(sub_004C9138(m_30, idx + 0x199));
        Unk_ContestPane* dst = static_cast<Unk_ContestPane*>(sub_004C9138(m_30, 0x190));
        // the three loads first, then the stores: one vldmia/vstmia pair (operator= splits the store)
        f32 x = src->m_28.x, y = src->m_28.y, z = src->m_28.z;
        dst->m_28.x = x;
        dst->m_28.y = y;
        dst->m_28.z = z;
        dst->m_b7 &= 0xCF;
    }
    f_DllBattle_00012B7C(m_18, 0x1b);
    f_DllBattle_00012B7C(m_18, 0x1c);
    f_DllBattle_00012B7C(m_18, 0x1d);
    if (mode == 0) return;
    if (mode == 1) {
        f_DllBattle_00012E60(m_18, 0x1b);
        f_DllBattle_00012B4C(m_18, 0x1b);
        f_DllBattle_00012E58(m_18, 0x1b, 0.0f);
    } else if (mode == 2) {
        f_DllBattle_00012E60(m_18, 0x1c);
        f_DllBattle_00012B4C(m_18, 0x1c);
        f_DllBattle_00012E58(m_18, 0x1c, 0.0f);
    } else if (mode == 3) {
        f_DllBattle_00012E60(m_18, 0x1d);
        f_DllBattle_00012B4C(m_18, 0x1d);
        f_DllBattle_00012E58(m_18, 0x1d, 0.0f);
    }
}

//! DllContest:0x0000BA58 Unk_DllContestUi::f_DllContest_0000BA58
void Unk_DllContestUi::f_DllContest_0000BA58(s32 mode)
{
    f_DllBattle_00012E60(m_1c, 2);
    f_DllBattle_00012B4C(m_1c, 2);
    f_DllBattle_00012D50(m_1c, 500, 1);
    f_DllBattle_00012D50(m_1c, 501, 1);
    u32 a = 503;
    u32 b = a + 2;
    if (mode == 0) {
        f_DllBattle_00012D50(m_1c, a, 1);
        f_DllBattle_00012D50(m_1c, b, 0);
        sub_0044FC88(0x10011D, 0, -1, 0);
    } else if (mode == 1) {
        f_DllBattle_00012D50(m_1c, b, 1);
        f_DllBattle_00012D50(m_1c, a, 0);
        sub_0044FC88(0x10011E, 0, -1, 0);
    } else {
        sub_0014EA9C(0, 0, 0);
    }
    m_28c = 0;
    m_288 = 0x2d;
    m_260 = 0;
}

//! DllContest:0x0000BB54 Unk_DllContestUi::f_DllContest_0000BB54
void Unk_DllContestUi::f_DllContest_0000BB54(s32 kind, bool flag)
{
    m_2b0 = kind;
    if (kind == 0 || kind == 2) {
        f_DllBattle_00012D50(m_1c, 0x1fc, 1);
        f_DllBattle_00012D50(m_1c, 0x1ff, 1);
        f_DllBattle_00012E60(m_1c, 0);
        f_DllBattle_00012B4C(m_1c, 0);
        if (flag) f_DllBattle_00012B8C(m_1c, 0, (u32)sub_004C8E40(m_1c->m_8, 0));
    }
    if (m_2b0 == 1 || m_2b0 == 2) {
        f_DllBattle_00012D50(m_18, 0x134, 1);
        f_DllBattle_00012D50(m_18, 0x134, 1);
        f_DllBattle_00012E60(m_18, 5);
        f_DllBattle_00012B4C(m_18, 5);
        if (flag) f_DllBattle_00012B8C(m_18, 5, (u32)sub_004C8E40(m_18->m_8, 5));
    }
}
