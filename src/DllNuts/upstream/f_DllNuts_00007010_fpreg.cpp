//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllNuts/unsorted/f_DllNuts_00007010.cpp
#include "DllNuts/upstream/f_DllNuts_00007010.h"

extern "C" {
extern const Unk_DllNuts_NutsWaveRow data_DllNuts_00009048[];
u16 f_DllNuts_00000688(void*, u32);
u8 f_DllNuts_00000690(void*, u32);
void f_DllNuts_00004F8C(void*);
void f_DllNuts_00004DA0(void*);
void f_DllNuts_000040BC(void*);
void f_DllNuts_00004010(Unk_DllNuts_NutsWaves*);
void f_DllNuts_00004E78(void*);
}
//! DllNuts:0x00007010 f_DllNuts_00007010
static inline Unk_DllNuts_NutsGoal MakeGoal(u32 id, u32 frames, u32 lives) {
    Unk_DllNuts_NutsGoal goal = {id, frames, lives};
    return goal;
}

static inline void Clear(Unk_DllNuts_NutsMark* mark) {
    mark->m_step = 0;
    mark->m_count = 0;
}

static inline void Restart(Unk_DllNuts_NutsWaves* waves) {
    waves->unk_98 = 0;
    waves->unk_9C = 0;
    waves->unk_A0 = 0;
    waves->unk_A4 = -1;
    waves->unk_A8 = -1;
    waves->m_delay = data_DllNuts_00009048[waves->m_kind].m_delay;
    waves->m_length = data_DllNuts_00009048[waves->m_kind].m_length;
    waves->m_rate = 1.0f;
    f_DllNuts_00004010(waves);
}

extern "C" void f_DllNuts_00007010(Unk_DllNuts_NutsWork* me) {
    u32 kind = me->m_kind;
    me->m_goal = MakeGoal(kind, 1800, 3);
    me->m_best = f_DllNuts_00000688(me->m_game->m_save->m_scores, me->m_kind);
    me->m_bestRank = f_DllNuts_00000690(me->m_game->m_save->m_scores, me->m_kind);
    me->unk_50 = 0;
    me->unk_51 = 0;
    me->m_score = 0;
    f_DllNuts_00004F8C(me->m_panel);
    Clear(me->m_mark);
    f_DllNuts_00004DA0(me->m_nuts);
    f_DllNuts_000040BC(me->m_pokemon);
    Restart(me->m_waves);
    Unk_DllNuts_NutsMark* reward = me->m_reward;
    f_DllNuts_00004E78(reward);
    Clear(reward);
    f_DllNuts_00004F8C(me->m_panel);
}
