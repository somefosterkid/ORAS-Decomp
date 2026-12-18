#ifndef UNK_MAIN_DRESSUPPARTTABLE_H
#define UNK_MAIN_DRESSUPPARTTABLE_H
#include "types.h"

// Part tables reached through +0x8 of the twin classes Unk_main_vtable_005E1C5C / Unk_main_vtable_005E1BAC.
// Names are guesses; offsets and widths are the game's (ldrsh/ldr in code.bin 0x004A109C, 0x0049A4B8).

// one 6-byte record of the m_14 table: the s16 at +2 is the part id looked up by kind slot
struct Unk_main_DressUpPartEntry {
    s16 m_0;
    s16 m_2;
    s16 m_4;
};

// table used by the Unk_main_vtable_005E1C5C methods (lookup code.bin 0x00499080)
struct Unk_main_DressUpPartTable {
    u8 unk_0[0x10];
    void *m_10;                          // +0x10: must be set before m_14 is read
    Unk_main_DressUpPartEntry *m_14;     // +0x14
    u8 unk_18[0x10];
    s16 *m_28;                           // +0x28: s16 offsets table read by 0x00499080
};

// twin table used by the Unk_main_vtable_005E1BAC methods (lookup code.bin 0x00498128)
struct Unk_main_DressUpPartTableB {
    u8 unk_0[0x10];
    void *m_10;
    Unk_main_DressUpPartEntry *m_14;
    u8 unk_18[0x10];
    s16 *m_28;
};

extern "C" s32 sub_main_00499080(Unk_main_DressUpPartTable *table, s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_main_00498128(Unk_main_DressUpPartTableB *table, s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);

#endif
