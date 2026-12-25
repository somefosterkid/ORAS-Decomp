#ifndef INCLUDE_MAIN_UNK_004B9A84_H
#define INCLUDE_MAIN_UNK_004B9A84_H

#include "types.h"

// objects of the functions at code.bin 0x004B9A84 - 0x004BF764 whose class is not known; names are ours
struct Unk_004B9A84_Data {
    u8 pad_0[0x188];
    u32 m_188;  // flags
};

struct Unk_004B9A84 {
    u8 pad_0[0x1c];
    Unk_004B9A84_Data *m_1c;
    u8 pad_20[4];
    s32 m_24;
};

struct Unk_004BC860_Item {
    u8 pad_0[0x2c];
    u32 *m_2c;
    s32 m_30;
};

struct Unk_004BC860 {
    u8 pad_0[8];
    u32 *m_8;
    s32 m_c;
    Unk_004BC860_Item *m_10;
    s32 m_14;
    u32 *m_18;
    s32 m_1c;
};

struct Unk_004BCCB0_Entry {
    u8 pad_0[8];
    s32 m_8;
    u8 pad_c[4];
};

struct Unk_004BCCB0 {
    u8 pad_0[0x18];
    Unk_004BCCB0_Entry *m_18;
    u16 m_1c;
};

struct Unk_004BEF74 {
    u8 pad_0[0x6c];
    s32 m_6c;
    s32 m_70;
    u8 pad_74[8];
    s32 m_7c;
    s32 m_80;
};

// a typed reference with a size, as in the sound file headers
struct Unk_004BF644_Ref {
    u16 m_typeId;
    u16 m_pad;
    s32 m_offset;
    u32 m_size;
};

struct Unk_004BF644 {
    u8 pad_0[0x14];
    Unk_004BF644_Ref m_14[3];
};

struct Unk_004BF764_Ref {
    u16 m_typeId;
    u16 m_pad;
    u32 m_offset;
};

struct Unk_004BF764 {
    u32 m_count;
    Unk_004BF764_Ref m_items[1];
};

#endif
