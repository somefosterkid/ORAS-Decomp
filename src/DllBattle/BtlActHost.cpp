//@flags: fpregO2
#include "DllBattle/Unk_DllBattle_ActHost.h"
#include "DllBattle/sub_DllBattle_000003A8.h"

//! DllBattle:0x00069A1C Unk_DllBattle_ActHost::runAction
s32 Unk_DllBattle_ActHost::runAction(u32 a, u32 b, s32 c) {
    s32 buf[5];
    u32 tmp = a;
    u32 a_c = tmp;
    Unk_DllBattle_ActTable* t1 = m_8;
    if (a_c >= 24) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (t1->m_84[a_c] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_PokeParam* sa = t1->m_84[a];
    Unk_DllBattle_ActTable* t2 = m_8;
    if (b >= 24) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (t2->m_84[b] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_PokeParam* sb = t2->m_84[b];
    m_1080 = m_1080 + 1;
    if (sb->m_1b & 0x40) {
        sb = f_DllBattle_00079530(m_4, m_8, sb);
    }
    f_DllBattle_0006F9A0(this, c, sa, buf);
    s32 r = f_DllBattle_00026018(this, sa, sb, buf, 0);
    m_1080 = m_1080 - 1;
    return r;
}
