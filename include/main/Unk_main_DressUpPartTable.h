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

// section of 0x1c-byte records after the offsets table of m_2c: u16 byte size, then records from +4
struct Unk_main_DressUpTexRecord {
    s16 m_0;
    s16 m_2;
    s8 m_4;
    u8 m_5[6];    // three unaligned s16
    u8 unk_B[0x11];
};

// 4-byte record of the last section
struct Unk_main_DressUpModelRecord {
    u8 m_0;
    s8 m_1;
    s16 m_2;
};

// the parts picked from a range of the table (code.bin 0x00498444)
struct Unk_main_DressUpPartList {
    s16 m_0;       // count
    s16 m_2[8];
    s16 m_12[8];
    s16 m_22[8];
};

// table used by the Unk_main_vtable_005E1C5C methods (lookup code.bin 0x00499080)
struct Unk_main_DressUpPartTable {
    u8 unk_0[0x4];
    u8 m_4;                              // +0x4: sex
    u8 m_5;                              // +0x5
    u8 unk_6[0xa];
    void *m_10;                          // +0x10: must be set before m_14 is read
    Unk_main_DressUpPartEntry *m_14;     // +0x14
    u8 unk_18[0x4];
    s16 *m_1c;                           // +0x1c: range starts per record (code.bin 0x0049B378)
    s16 *m_20;                           // +0x20: id lists (count, ids, ranges)
    s16 *m_24;                           // +0x24
    s16 *m_28;                           // +0x28: s16 offsets table read by 0x00499080
    s16 *m_2c;                           // +0x2c: offsets table followed by the record sections
};

// the twin class Unk_main_vtable_005E1BAC reads the same table type (lookup code.bin 0x00498128; the one code.bin 0x00494F8C hands
// out both): same layout, so one type serves both
typedef Unk_main_DressUpPartTable Unk_main_DressUpPartTableB;

extern "C" s32 sub_main_00499080(Unk_main_DressUpPartTable *table, s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_main_00498128(Unk_main_DressUpPartTableB *table, s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);

// Unk_main_DressUpTexRecord::m_5 as the three unaligned archive numbers it holds (-1: none)
#ifdef __CC_ARM
#define UNK_DRESSUP_PACKED __packed
#else
#define UNK_DRESSUP_PACKED
#endif
UNK_DRESSUP_PACKED struct Unk_main_DressUpTexKinds {
    s16 m_0[3];
};

extern "C" void sub_main_004993D8(Unk_main_DressUpPartTable *table, const s16 *offsets, s32 start, s32 end, Unk_main_DressUpPartList *out);
extern "C" void sub_main_004997D0(Unk_main_DressUpPartTable *table, s32 idx, s32 id, s16 *count, s16 *a0, s16 *b0, s16 *a1,
                                  s16 *b1, s16 *a2, s16 *b2, s16 *a3, s16 *b3, s16 *a4, s16 *b4, s16 *a5, s16 *b5, s16 *a6,
                                  s16 *b6, s16 *a7, s16 *b7);

class Unk_main_vtable_005E1930;
// the manager's part table for (m_4, m_5) of the asking object (code.bin 0x00494F8C)
extern "C" Unk_main_DressUpPartTable *sub_main_00494F8C(Unk_main_vtable_005E1930 *manager, s32 a, s32 b);
// registers the asking object with the manager (code.bin 0x0049EC38)
struct Unk_main_Heap;
extern "C" void sub_main_0049EC38(void *self, Unk_main_Heap *heap1, Unk_main_Heap *heap2);

#endif
