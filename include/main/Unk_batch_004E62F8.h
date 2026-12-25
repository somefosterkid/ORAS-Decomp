#ifndef INCLUDE_MAIN_UNK_BATCH_004E62F8_H
#define INCLUDE_MAIN_UNK_BATCH_004E62F8_H

#include "types.h"

// objects of code.bin:004E62F8 .. 004EA798, known by the fields their readers use

// 0x24-byte entry; the low 3 bits of m_1c are its kind
struct Unk_Entry_004E62F8 {
    u8 unk_0[0x1c];
    u32 m_1c;
    u8 unk_20[4];
};

struct Unk_sub_main_004E62F8_Arg0 {
    u8 unk_0[4];
    Unk_Entry_004E62F8 *m_4;
    s32 m_8;
};

struct Unk_Item_004E70DC {
    u8 unk_0[0x44];
    u8 m_44;
    u8 unk_45[6];
    u8 m_4b;
};

struct Unk_sub_main_004E70DC_Arg0 {
    u8 unk_0[0x18];
    Unk_Item_004E70DC m_18;
    u8 unk_64[0xe082 - 0x18 - sizeof(Unk_Item_004E70DC)];
    u8 m_e082;
    u8 unk_e083;
    u8 m_e084;
};

struct Unk_sub_main_004E7AD8_Arg0 {
    u8 unk_0[5];
    s8 m_5;
};

struct Unk_Entry_004E89FC {
    u32 m_0;
    s32 m_4;  // bit 0 is what code.bin:004E89FC returns
    u8 unk_8[0x100];
};

struct Unk_sub_main_004E89FC_Arg0 {
    Unk_Entry_004E89FC m_0[0x20];
};

struct Unk_sub_main_004E8BF4_Arg0 {
    u8 unk_0[0x400];
    u16 m_400[0x22];  // from entry 2 on: bit 15 and the low 15 bits are tested apart
};

struct Unk_Obj_004E91DC {
    u8 unk_0[0x21a];
    u16 m_21a[0xd];
    u16 m_234[0xd];
};

struct Unk_sub_main_004EA798_Arg0 {
    u8 unk_0[8];
    u32 m_8[0x64];
    u32 m_198;  // used entries of m_8
};

#endif
