#ifndef MAIN_UNK_SUB_003D34CC_H
#define MAIN_UNK_SUB_003D34CC_H

#include "types.h"
#include "main/Unk_sub_003D3C3C.h"

union Unk_sub_003D34CC_Attr {
    u32 raw;
    struct {
        u32 m_0 : 24;
        u32 m_24 : 8;
    } f;
};

#include "main/Unk_sub_004EA15C_Arg0.h"

struct Unk_sub_003D34CC_World {
    u8 pad_0[0xEF0];
    u8 m_ef0[0x3418 - 0xEF0];
    Unk_sub_004EA15C_Arg0 m_3418;   // flag word at +0x34
    u8 unk_3450[0x15400 - 0x3450];
    u8 m_15400[0x20400 - 0x15400];
    u8 m_20400[4];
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
    Unk_sub_003DC7F0_Arg0 *m_8;
    u8 m_c;
    u8 m_d;
    u16 m_e;
};

#endif
