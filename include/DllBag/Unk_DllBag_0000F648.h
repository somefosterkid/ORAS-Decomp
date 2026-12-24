#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_0000F648_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_0000F648_H
#include "types.h"
#include "main/Unk_main_struct_0046DB04.h"

struct Unk_DllBag_0000F648_Fields {
    u32 m_0;
    u32 m_4;
    s32 m_8;
    u16 m_c;
    u32 m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 m_17;
    u32 m_18;
    u32 m_1c;
    u8 m_20;
    u8 unk_21[3];
    s16 m_24;
    u16 m_26;
};

union Unk_DllBag_0000F648_Entry {
    u32 words[10];
    Unk_DllBag_0000F648_Fields f;
};

struct Unk_DllBag_0000F648_Info {
    u8 m_0;
    u8 unk_1[0x2b];
    u32 m_2c;
};

struct Unk_DllBag_0000F648_Sub {
    Unk_DllBag_0000F648_Info *m_0;
    u32 m_4;
    u8 unk_8[0x40];
    Unk_DllBag_0000F648_Entry *m_48;
    u32 m_4c;
};

struct Unk_DllBag_0000F648_View {
    u8 unk_0[0x5e];
    s8 m_5e;
    u8 unk_5f[0x7d];
    Unk_main_struct_0046DB04 m_dc;
    u8 unk_e8[0x48];
    Unk_main_struct_0046DB04 *m_130;
};

struct Unk_DllBag_0000F648_Obj {
    u32 m_0;
    u32 m_4;
    Unk_DllBag_0000F648_Sub m_8;
    Unk_DllBag_0000F648_View *m_58;
};

#endif
