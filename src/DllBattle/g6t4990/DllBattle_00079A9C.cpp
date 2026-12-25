//@flags: fpreg
//! DllBattle:0x00079A9C sub_DllBattle_00079A9C
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_Rec79A9C.h"
#include "DllBattle/sub_DllBattle_00077C40.h"

static inline void SetSlotState(Unk_DllBattle_SlotStates *rec, u8 idx, s8 value) {
    if (idx >= 6U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    rec->m_6[idx] = value;
}

static inline void SetHeldSlots(Unk_DllBattle_SlotStates *rec, u32 count) {
    u32 i = 0;
    while (i < count) {
        SetSlotState(rec, (u8) i, 2);
        i += 1;
    }
}

extern "C" void sub_DllBattle_00079A9C(Unk_DllBattle_Src79A9C *src, u8 value2, Unk_DllBattle_SlotStates *rec, Unk_DllBattle_Choice79A9C *choice) {
    rec->m_0 = src->m_b8;
    rec->m_4 = value2;
    rec->m_5 = 0;
    sub_DllBattle_00077C40(rec->m_6);
    SetHeldSlots(rec, src->m_bc);
    choice->m_19 = 0;
    choice->m_1a = rec->m_4;
    choice->m_a[0] = 0;
    choice->m_14[0] = 0;
    choice->m_a[1] = 0;
    choice->m_14[1] = 0;
    choice->m_a[2] = 0;
    choice->m_14[2] = 0;
    choice->m_a[3] = 0;
    choice->m_14[3] = 0;
    choice->m_a[4] = 0;
    choice->m_14[4] = 0;
}
