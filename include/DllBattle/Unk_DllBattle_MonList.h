#ifndef DLLBATTLE_UNK_DLLBATTLE_MONLIST_H
#define DLLBATTLE_UNK_DLLBATTLE_MONLIST_H
#include "types.h"
// Ordered list of battle member entries; only the fields used are named (names guessed).
struct Unk_DllBattle_MonListMon {
    u8 unk_00[0x19];
    u8 m_19;
};
struct Unk_DllBattle_MonListHead {
    Unk_DllBattle_MonListMon *m_mon;
    u32 m_04;
    u32 m_08;
};
struct Unk_DllBattle_MonListTail {
    u8 m_0c;
    u8 m_0d;
    u16 m_0e;
};
struct Unk_DllBattle_MonListEntry {
    Unk_DllBattle_MonListHead m_head;
    Unk_DllBattle_MonListTail m_tail;
};
struct Unk_DllBattle_MonList {
    u8 unk_0000[0x108C];
    u8 m_count;
    u8 unk_108d[0x10BC - 0x108D];
    Unk_DllBattle_MonListEntry m_entries[20];
    Unk_DllBattle_MonListEntry m_work;
};
#endif
