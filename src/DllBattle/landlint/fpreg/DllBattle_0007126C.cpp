//@flags: fpreg
//! DllBattle:0x0007126C sub_DllBattle_0007126C
#include "types.h"
#include "DllBattle/Unk_DllBattle_HitCheck.h"
#include "BattleTeamLink.h"
static __forceinline u32 FindSlot(Unk_DllBattle_EventVarStack *s, u16 label) {
    u32 i;
    u16 x;
    for (i = s->m_top; i < 0x60; i++) {
        x = s->m_label[i];
        if (x == 0) {
            break;
        }
        if (x == label) {
            sub_DllBattle_000003A8(0, 0, 0);
            break;
        }
    }
    if (i >= 0x60) {
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
    return i;
}
static __forceinline void Push(Unk_DllBattle_EventVarStack *s, u16 label, s32 value) {
    u32 i = FindSlot(s, label);
    s->m_label[i] = label;
    s->m_value[i] = value;
    s->m_min[i] = 0;
    s->m_max[i] = 0;
    s->m_type[i] = 0;
}
extern "C" void sub_DllBattle_0007126C(u16 label, s32 value) {
    while (label == 0 || label == 1) {
        sub_DllBattle_000003A8(0, 0, 0);
        break;
    }
    Push(&data_DllBattle_000073D4, label, value);
}
