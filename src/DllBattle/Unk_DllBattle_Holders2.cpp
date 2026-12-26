#include "DllBattle/Unk_DllBattle_Holders2.h"
#include "proto/sub_0014EA9C.h"

u32 f_DllBattle_0007A770(u32 a);
u32 f_DllBattle_0007A85C(Unk_DllBattle_Obj84 *o);

//! DllBattle:0x000502B0 f_DllBattle_000502B0
bool Unk_DllBattle_RosterHolder::f_DllBattle_000502B0(u32 i) const {
    Unk_DllBattle_Roster11 *r = m_1c;  // needed for the match
    if (i < 11) {
        return r->m_274[i] != 0;
    }
    sub_0014EA9C(0, 0, 0);
    return false;
}

//! DllBattle:0x0004F878 f_DllBattle_0004F878
Unk_DllBattle_Slot28 *Unk_DllBattle_SlotHolder::f_DllBattle_0004F878(u32 a) const {
    u32 idx = f_DllBattle_0007A770(a);
    Unk_DllBattle_Unit517D0_SlotTable *t = m_08;  // needed for the match
    if (idx >= 4) {
        sub_0014EA9C(0, 0, 0);
    }
    return &t->m_slots[idx];
}

//! DllBattle:0x0004EF40 f_DllBattle_0004EF40
bool Unk_DllBattle_ObjHolder::f_DllBattle_0004EF40(u32 i) const {
    Unk_DllBattle_ObjTable24 *t = m_08;  // needed for the match
    if (i >= 24) {
        sub_0014EA9C(0, 0, 0);
    }
    if (t->m_84[i] == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return f_DllBattle_0007A85C(t->m_84[i]) != 0x12;
}
