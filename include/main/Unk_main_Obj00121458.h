#ifndef INCLUDE_UNK_MAIN_OBJ00121458_H
#define INCLUDE_UNK_MAIN_OBJ00121458_H
#include "types.h"
#include "main/Unk_Rec28_004E7328.h"
struct Unk_Tick00121458 {
    u64 m_value;
};
struct Unk_Bits00121458 {
    u64 m_low : 3;
    u64 m_3 : 1;
    u64 m_mode : 2;
};
struct Unk_Type00121458 {
    u64 m_type : 6;
};
union Unk_Flags00121458 {
    u64 m_raw;
    Unk_Bits00121458 m_bits;
    Unk_Type00121458 m_all;
};
struct Unk_main_Obj00121458 {
    u8 m_0[8];
    u32 m_8;
    u8 m_C;
    u8 m_D;
    u8 m_E;
    u8 m_F;
    Unk_Tick00121458 m_10;
    Unk_Tick00121458 m_18;
    Unk_Tick00121458 m_20;
    u32 m_28;
    u32 m_2C;
    u16 m_30;
    u16 m_32;
    u8 m_34;
    u8 m_35;
    u8 m_36;
    u8 m_37;
    u32 m_38;
    u32 m_3C;
    u32 m_40;
    u32 m_44;
    Unk_Flags00121458 m_48;
    u16 m_50[13];
    u16 m_6A[13];
    u8 m_84[0xCC];
    u16 m_150;
    u32 m_154;
    u32 m_158;
    u32 m_15C;
    u32 m_160;
    u32 m_164;
    u32 m_168;
    u32 m_16C;
    u32 m_170;
    u32 m_174;
    u8 m_178;
};
struct Unk_Info005F4548 {
    u32 m_0;
    u32 m_4;
    u32 m_8_low : 19;
    u32 m_8_kind : 3;
};
#endif
