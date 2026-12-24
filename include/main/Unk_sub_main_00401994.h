#ifndef UNK_SUB_MAIN_00401994_H
#define UNK_SUB_MAIN_00401994_H
#include "types.h"
#include "main/Unk_main_struct_00402734_A1.h"
struct Unk_main_CueReader;
// Guessed classes: only the offsets are the game's.
struct Unk_401994_Base {
    u8 unk_0[0x13648];
    Unk_main_struct_00402734_A1 m_13648;
};
struct Unk_401994_Obj {
    u8 unk_0[0x55];
    u8 m_55;
    u8 unk_56[0x59 - 0x56];
    s8 m_59;
};
struct Unk_401994_Sys {
    Unk_401994_Base *m_0;
    u8 unk_4[0x1f0 - 4];
    Unk_401994_Obj *m_1f0;
};
struct Unk_401994_Node {
    u8 unk_0[0x1c];
    Unk_401994_Sys *m_1c;
};
struct Unk_401994_Area {
    u8 unk_0[0x7c];
    s32 m_7c;
};
struct Unk_401994_Ctx {
    u8 unk_0[0x60];
    Unk_401994_Node *m_60;
    u8 unk_64[0x10c - 0x64];
    Unk_401994_Area *m_10c;
    u8 unk_110[0x174 - 0x110];
    void *m_174;
};
struct Unk_401994_Data {
    u8 unk_0[0xe8];
    u8 m_e8[4];
};
struct Unk_401994_Holder {
    u8 unk_0[0xc];
    Unk_401994_Data *m_c;
};
struct Unk_401994_Self {
    u8 unk_0[0x15];
    u8 m_15;
    u8 unk_16[0x2c - 0x16];
    u32 m_2c;
    u8 unk_30[0x3c - 0x30];
    f32 m_3c;
    u8 unk_40[0x99 - 0x40];
    u8 m_99;
    u8 unk_9a[0xa0 - 0x9a];
    void *m_a0;
    Unk_main_CueReader *m_a4;
    u8 unk_a8[0xac - 0xa8];
    u8 m_ac;
    u8 m_ad;
    u8 m_ae;
    u8 m_af;
    u8 m_b0;
    u8 m_b1;
    s8 m_b2;
    u8 unk_b3;
    u8 m_b4;
    u8 unk_b5[0xbe - 0xb5];
    u16 m_be;
    u8 m_c0;
    u8 unk_c1;
    u16 m_c2;
    u8 m_c4;
    u8 unk_c5;
    u16 m_c6;
    u8 m_c8;
};
struct Unk_401994_Query {
    u32 unk_0[21];
};
struct Unk_401994_Desc {
    u8 unk_0[2];
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 unk_5[7];
};
struct Unk_401994_Step {
    u32 m_0;
    u32 m_4;
};
struct Unk_401994_Entry {
    u16 m_0;
    u16 m_2;
};
#endif
