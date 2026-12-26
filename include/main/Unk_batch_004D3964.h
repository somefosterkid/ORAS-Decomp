#ifndef INCLUDE_MAIN_UNK_BATCH_004D3964_H
#define INCLUDE_MAIN_UNK_BATCH_004D3964_H

#include "types.h"

// Objects of the functions 0x004D3964..0x004E50F4 whose class is not known: named by the function that reads them.
struct Unk_sub_004D094C_Arg0;

struct Unk_004D3964_Block {
    u8 unk_0[0x104];
};
struct Unk_004D3964_Src {
    Unk_sub_004D094C_Arg0 *m_0[6];
    u8 m_18;
    u8 m_19;
};
struct Unk_004D3964_Buf {
    Unk_004D3964_Block m_0[6];
    u8 m_618;
    u8 m_619;
    s8 m_61a;
    s8 m_61b;
};

struct Unk_004D8484_Src {
    u8 unk_0[4];
    u32 m_4;
    f32 m_8;
    u32 m_c;
};
struct Unk_004D8484_Out {
    u32 m_0;
    u8 unk_4[4];
    f32 m_8;
    u32 m_c;
};

struct Unk_004D9304_Pos {
    s16 m_0;
    s16 m_2;
    s16 m_4;
    u16 m_6;
    u16 m_8;
};
struct Unk_004D9304_Entry {
    u8 unk_0[6];
    u16 m_6;
    Unk_004D9304_Pos m_8;
    u8 unk_12[6];
};
struct Unk_004D9304_Table {
    u8 unk_0[6];
    u16 m_6;             // number of entries
    u8 unk_8[0xC];
    Unk_004D9304_Entry *m_14;
};

struct Unk_004D940C_Obj {
    u8 unk_0[0x38];
    s32 m_38[4];
    u8 unk_48[0x62 - 0x48];
    u8 m_62;
    u8 unk_63[5];
    u8 m_68;
    u8 unk_69[0xA18 - 0x69];
    u8 m_a18[4];
    u8 unk_a1c[0xA3C - 0xA1C];
    s32 m_a3c[4];
};

struct Unk_004DED48_Key {
    u32 m_0;
    void *m_4;
};

struct Unk_004E3DB0_Source;
struct Unk_004E3DB0_Item {
    u8 unk_0[0xC];
};
struct Unk_004E3DB0_Entry {
    u16 m_0;
    u8 unk_2[0x16];
};
struct Unk_004E3DB0_Obj {
    u8 unk_0[0x36BC];
    Unk_004E3DB0_Source *m_36bc;
    u8 unk_36c0[8];
    u32 m_36c8;
    Unk_004E3DB0_Entry m_36cc[46];
    u8 unk_3b1c[0x3B2C - 0x3B1C];
    u32 m_3b2c;
    Unk_004E3DB0_Item m_3b30[1];
};

struct Unk_004E5078_Grid {
    u8 unk_0[0xE];
    u16 m_e;
    u16 m_10;
    u8 unk_12[2];
    u16 m_14[1];
};

struct Unk_004E50F4_Obj {
    u8 unk_0[0x14];
    u16 m_14[0x14];
};

#endif
