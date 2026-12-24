#ifndef MAIN_UNK_SUB_003D34CC_H
#define MAIN_UNK_SUB_003D34CC_H

#include "types.h"

struct Unk_sub_003D34CC_Ray {
    u32 m_0[14];
};

union Unk_sub_003D34CC_Attr {
    u32 raw;
    struct {
        u32 m_0 : 24;
        u32 m_24 : 8;
    } f;
};

struct Unk_sub_003D34CC_Model {
    u8 pad_0[0x7C];
    void *m_7c;
};

struct Unk_sub_003D34CC_Mover {
    u8 pad_0[0x1C];
    u8 m_1c[0xA0];
    u8 m_bc[0x2C];
    u8 m_e8[0x8A0 - 0xE8];
    Unk_sub_003D34CC_Model *m_8a0;
};

struct Unk_sub_003D34CC_Actor {
    u8 pad_0[0xC];
    Unk_sub_003D34CC_Mover *m_c;
    u8 pad_10[0x14];
    u8 m_24;
};

struct Unk_sub_003D34CC_World {
    u8 pad_0[0xEF0];
    u8 m_ef0[0x3418 - 0xEF0];
    u8 m_3418[0x15400 - 0x3418];
    u8 m_15400[0x20400 - 0x15400];
    u8 m_20400[4];
};

struct Unk_sub_003D34CC_Field {
    Unk_sub_003D34CC_World *m_0;
    u8 pad_4[0x24];
    void *m_28;
};

struct Unk_sub_003D34CC_Owner {
    u8 pad_0[0x1C];
    Unk_sub_003D34CC_Field *m_1c;
};

struct Unk_sub_003D34CC_Obj {
    u8 pad_0[0x60];
    Unk_sub_003D34CC_Owner *m_60;
    u8 pad_64[0x8C];
    u16 m_f0;
    u8 pad_f2[0x1A];
    Unk_sub_003D34CC_Model *m_10c;
};

struct Unk_sub_003D34CC_Entry {
    u8 pad_0[0x10];
    u16 m_10;
};

struct Unk_sub_003D34CC_Info {
    u8 pad_0[0x20];
    u16 m_20;
    u8 pad_22[6];
    u32 m_28;
};

struct Unk_sub_003D34CC_Out {
    u16 m_0;
    u32 m_4;
    Unk_sub_003D34CC_Field *m_8;
    u8 m_c;
    u8 m_d;
    u16 m_e;
};

#endif
