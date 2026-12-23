#ifndef INCLUDE_MAIN_UNK_SUB_0033C840_TABLES_H
#define INCLUDE_MAIN_UNK_SUB_0033C840_TABLES_H

#include "types.h"
#include "main/Unk_sub_main_00362248_Arg0.h"

// Layouts of the 0x0033C840 chunk: only the offsets the code touches are known.
// data_0057C21C, data_00580400 and data_00580798 are also declared by other headers with other element types
// (UnkSmallHelpers3.h, Unk_KeyForward_00580400.h); do not include those in the same unit.

struct Unk_sub_0033C840_Arg0 {
    u8 pad_0[0x5C];
    Unk_sub_main_00362248_Arg0 *m_5c;
};

// 8-byte records of the list passed as arg1; the first byte is the kind
struct Unk_Rec8_0033C840 {
    u8 m_0;
    u8 pad_1[7];
};

// 16-byte records of data_0057C21C; the first byte is the index into data_00580400
struct Unk_Rec16_0033C840 {
    u8 m_0;
    u8 pad_1[15];
};

// 20-byte records of data_00580400: word at 0, word at 0xC, byte at 0x10
struct Unk_Rec20_0033C840 {
    u32 m_0;
    u8 pad_4[8];
    u32 m_c;
    u8 m_10;
    u8 pad_11[3];
};

// 20-byte records of data_00580798: five words
struct Unk_Rec20b_0033C840 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
};

extern Unk_Rec16_0033C840 data_0057C21C[];
extern Unk_Rec20_0033C840 data_00580400[];
extern Unk_Rec20b_0033C840 data_00580798[];
extern u32 data_0057D268[];

#endif
