#ifndef INCLUDE_MAIN_UNK_ENTRYTABLE8_H
#define INCLUDE_MAIN_UNK_ENTRYTABLE8_H
#include "types.h"

// The object sub_main_004C6704 indexes (held at +0x5c by its users): a table of 8-byte entries at +0x1c
// (names are ours; 0x004C4D84, 0x004C6758, 0x004C6794).
struct Unk_EntryTable8Res;
struct Unk_EntryTable8Entry {
    Unk_EntryTable8Res *m_0;
    u32 m_4;
};
struct Unk_EntryTable8 {
    u8 unk_0[4];
    Unk_EntryTable8Res *m_4;          // +0x04
    u8 unk_8[0x14];
    Unk_EntryTable8Entry *m_1c;       // +0x1c

    Unk_EntryTable8Res *GetRes() const;  // out of line: armlink inlined it at the calls
    Unk_EntryTable8Res *GetEntry(s32 index) const { return m_1c[index].m_0; }
};
#endif
