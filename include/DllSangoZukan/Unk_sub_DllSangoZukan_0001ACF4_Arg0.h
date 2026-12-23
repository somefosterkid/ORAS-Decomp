#ifndef INCLUDE_DLLSANGOZUKAN_UNK_SUB_DLLSANGOZUKAN_0001ACF4_ARG0_H
#define INCLUDE_DLLSANGOZUKAN_UNK_SUB_DLLSANGOZUKAN_0001ACF4_ARG0_H
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001A040_Arg0.h"

// One of the nine pane sets of the table at 0x0002C0EC; names unknown, named by the user.
struct Unk_sub_DllSangoZukan_0001ACF4_Panes {
    u32 m_0[4];
    u32 m_10;
    u32 m_14[3];
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
};

struct Unk_sub_DllSangoZukan_0001ACF4_Entry {
    u16 m_no;
    u16 m_bits;  // bits 0-5 form, 6-7 sex, 8 flag
};

struct Unk_sub_DllSangoZukan_0001ACF4_Window {
    u8 unk_0[0x54];
    void *m_54;
};

struct Unk_sub_DllSangoZukan_0001ACF4_Colors {
    u8 unk_0[0x44];
    u32 m_44[7];
    u32 m_60[7];
    u8 unk_7c[0x64];
    u8 m_e0;
};

struct Unk_sub_DllSangoZukan_0001ACF4_Names {
    u8 unk_0[0xc];
    void *m_c;
};

struct Unk_sub_DllSangoZukan_0001ACF4_Data {
    u8 unk_0[0x24];
    u32 m_24;
    u8 unk_28[0x24];
    Unk_sub_DllSangoZukan_0001ACF4_Names *m_4c;
};

struct Unk_sub_DllSangoZukan_0001ACF4_Host {
    u8 unk_0[0x1c];
    Unk_sub_DllSangoZukan_0001ACF4_Window *m_1c;
    u8 unk_20[0x14];
    Unk_sub_DllSangoZukan_0001ACF4_Colors *m_34;
    Unk_sub_DllSangoZukan_0001A040_Arg0 *m_38;
    Unk_sub_DllSangoZukan_0001ACF4_Data *m_3c;
    u8 unk_40[0x28];
    Unk_sub_DllSangoZukan_0001ACF4_Entry m_68[9];
    u8 unk_8c[0xb46];
    u8 m_bd2;
};

struct Unk_sub_DllSangoZukan_0001ACF4_Arg0 {
    u8 unk_0[0x284];
    Unk_sub_DllSangoZukan_0001ACF4_Host *m_284;
    u8 unk_288[0x20];
    void *m_2a8;
    u8 unk_2ac[0x4a];
    u8 m_2f6;
};
#endif
