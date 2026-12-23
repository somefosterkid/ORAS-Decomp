#ifndef DLLBATTLE_UNK_DLLBATTLE_TYPECHANGE_H
#define DLLBATTLE_UNK_DLLBATTLE_TYPECHANGE_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
// The pokemon fields a type change touches (names are guesses).
struct Unk_DllBattle_TypeChangeMon {
    u8 unk_00[0xC];
    u16 m_0c;
    u8 unk_0e[0x19 - 0xE];
    u8 m_19;
    u8 unk_1a[0x100 - 0x1A];
    u8 m_type1;
    u8 m_type2;
    u8 m_type3;
};
struct Unk_DllBattle_TypeChangeTable {
    u8 unk_00[0x84];
    Unk_DllBattle_TypeChangeMon *m_84[24];
};
struct Unk_DllBattle_TypeChangeCtx {
    u8 unk_0000[8];
    Unk_DllBattle_TypeChangeTable *m_08;
    void *m_0c;
    u8 unk_0010[0x120C - 0x10];
    Unk_DllBattle_EntryList10 m_120c;
};
struct Unk_DllBattle_TypeChangeArg {
    u32 m_flags;
    u16 m_types;
    u8 m_slot;
    u8 m_07;
    u8 m_08;
};
#endif
