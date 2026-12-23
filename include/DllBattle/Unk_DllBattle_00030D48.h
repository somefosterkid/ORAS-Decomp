#ifndef G6_UNK_DLLBATTLE_00030D48_H
#define G6_UNK_DLLBATTLE_00030D48_H
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

struct Unk_DllBattle_00030D48_Party {
    u8 m_pad0[0x84];
    Unk_main_vtable_005DF560 *m_84[24];
};

struct Unk_DllBattle_00030D48_Ctx {
    u32 m_0;
    void *m_4;
    Unk_DllBattle_00030D48_Party *m_8;
};

struct Unk_DllBattle_00030D48_Action {
    u16 m_0;
    u8 m_pad2[6];
    u8 m_8;
};

struct Unk_DllBattle_00030D48_Entry {
    u16 m_0;
    u16 m_2;
    u8 m_4[5];
    u8 m_9[5];
};

struct Unk_DllBattle_00030D48_Globals {
    u8 m_pad0[0x54];
    void *m_54;
};

struct Unk_DllBattle_00030D48_List;
#endif
