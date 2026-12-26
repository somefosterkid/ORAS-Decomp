#ifndef DLLBATTLE_HOLDERS2_H
#define DLLBATTLE_HOLDERS2_H

#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// An object whose +0x1c member points at the 11-entry roster table (names guessed).
struct Unk_DllBattle_RosterHolder {
    u8 m_pad00[0x1c];
    Unk_DllBattle_Roster11 *m_1c;

    bool f_DllBattle_000502B0(u32 i) const;
};

// An object whose +0x8 member points at the 4-slot table (names guessed).
struct Unk_DllBattle_SlotHolder {
    u8 m_pad00[8];
    Unk_DllBattle_Unit517D0_SlotTable *m_08;

    Unk_DllBattle_Slot28 *f_DllBattle_0004F878(u32 a) const;
};

struct Unk_DllBattle_Obj84;

// A table of 24 object pointers at +0x84.
struct Unk_DllBattle_ObjTable24 {
    u8 m_pad00[0x84];
    Unk_DllBattle_Obj84 *m_84[24];
};

// An object whose +0x8 member points at the object table (names guessed).
struct Unk_DllBattle_ObjHolder {
    u8 m_pad00[8];
    Unk_DllBattle_ObjTable24 *m_08;

    bool f_DllBattle_0004EF40(u32 i) const;
};

#endif
