#include "types.h"
#include "DllBattleMatch/MatchStep.h"

extern "C" void sub_DllBattleMatch_000005CC(...);
extern "C" void sub_DllBattleMatch_000005F4(...);
extern "C" void sub_DllBattleMatch_000007DC(...);
extern "C" void sub_DllBattleMatch_0000ED14(void *h, u32 v);

//! DllBattleMatch:0x00013598 sub_DllBattleMatch_00013598
extern "C" u32 sub_DllBattleMatch_00013598(MatchStep *s)
{
    MatchWindow *w = s->m_unk14;
    if (!w->m_unkc4) {
        sub_DllBattleMatch_000005F4(w, w->m_unka8);
    }
    w->m_unkc4 = true;
    w = s->m_unk14;
    s->m_unk54 = w->m_unka8;
    w->m_unkd0 = true;
    sub_DllBattleMatch_000005CC(w->m_unkcc, 1);
    return 1;
}

//! DllBattleMatch:0x000142B0 sub_DllBattleMatch_000142B0
extern "C" u32 sub_DllBattleMatch_000142B0(MatchStep *s)
{
    MatchWindow *w = s->m_unk14;
    if (!w->m_unkc4) {
        sub_DllBattleMatch_000005F4(w, w->m_unka8);
    }
    w->m_unkc4 = true;
    w = s->m_unk14;
    if (!w->m_unkc5) {
        sub_DllBattleMatch_000005F4(w, w->m_unkbc);
    }
    w->m_unkc5 = true;
    s->m_unk54 = s->m_unk14->m_unka8;
    s->m_unk58 = s->m_unk14->m_unkbc;
    sub_DllBattleMatch_000007DC(s->m_unk40);
    s->m_unk5c = false;
    sub_DllBattleMatch_0000ED14(s->m_unk54, 0x15);
    w = s->m_unk14;
    w->m_unkd0 = true;
    sub_DllBattleMatch_000005CC(w->m_unkcc, 1);
    return 1;
}
