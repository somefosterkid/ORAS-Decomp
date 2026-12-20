#include "types.h"
#include "DllBattleMatch/MatchStep.h"

extern "C" void sub_DllBattleMatch_000005CC(...);
extern "C" void sub_DllBattleMatch_000005F4(...);
extern "C" void sub_DllBattleMatch_000007DC(...);
extern "C" void sub_DllBattleMatch_0000ED14(void *h, u32 v);

//! DllBattleMatch:0x00013598 sub_DllBattleMatch_00013598
extern "C" u32 sub_DllBattleMatch_00013598(MatchStep *s)
{
    MatchWindow *w = s->m_14;
    if (!w->m_c4) {
        sub_DllBattleMatch_000005F4(w, w->m_a8);
    }
    w->m_c4 = true;
    w = s->m_14;
    s->m_54 = w->m_a8;
    w->m_d0 = true;
    sub_DllBattleMatch_000005CC(w->m_cc, 1);
    return 1;
}

//! DllBattleMatch:0x000142B0 sub_DllBattleMatch_000142B0
extern "C" u32 sub_DllBattleMatch_000142B0(MatchStep *s)
{
    MatchWindow *w = s->m_14;
    if (!w->m_c4) {
        sub_DllBattleMatch_000005F4(w, w->m_a8);
    }
    w->m_c4 = true;
    w = s->m_14;
    if (!w->m_c5) {
        sub_DllBattleMatch_000005F4(w, w->m_bc);
    }
    w->m_c5 = true;
    s->m_54 = s->m_14->m_a8;
    s->m_58 = s->m_14->m_bc;
    sub_DllBattleMatch_000007DC(s->m_unk40);
    s->m_5c = false;
    sub_DllBattleMatch_0000ED14(s->m_54, 0x15);
    w = s->m_14;
    w->m_d0 = true;
    sub_DllBattleMatch_000005CC(w->m_cc, 1);
    return 1;
}
