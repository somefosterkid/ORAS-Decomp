#ifndef INCLUDE_UNK_SUB_DLLTOWNMAP_00000E54_H
#define INCLUDE_UNK_SUB_DLLTOWNMAP_00000E54_H
#include "types.h"

struct Unk_sub_DllTownmap_00000E54_Pos {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_sub_DllTownmap_00000E54_Panel {
    u8 pad_0[0x5c];
    void *m_5c;
    u8 pad_60[0x30];
    Unk_sub_DllTownmap_00000E54_Pos m_90;
    Unk_sub_DllTownmap_00000E54_Pos m_9c;
    u8 pad_a8[0x44];
    u32 m_ec;

    void SetItem(const Unk_sub_DllTownmap_00000E54_Pos &pos, u32 item) {
        m_ec = item;
        m_9c = pos;
    }
};

struct Unk_sub_DllTownmap_00000E54_Table {
    u8 pad_0[0x4b34];
    u32 m_4b34;
    u32 m_4b38;
};

struct Unk_sub_DllTownmap_00000E54_Loader {
    u8 pad_0[0xa4];
    u32 m_a4;
};

struct Unk_sub_DllTownmap_00000E54_View {
    u8 pad_0[0xa4];
    Unk_sub_DllTownmap_00000E54_Panel *m_a4;
    u8 pad_a8[0xc];
    Unk_sub_DllTownmap_00000E54_Table *m_b4;
    void *m_b8;
    void *m_bc;
    Unk_sub_DllTownmap_00000E54_Loader *m_c0;
};

struct Unk_sub_DllTownmap_00000E54_Info {
    u8 pad_0[0x14];
    u32 m_14;
    u32 m_18;
    u16 m_1c;
    u16 m_1e;
};

struct Unk_sub_DllTownmap_00000E54_Ref {
    u8 pad_0[4];
    u16 m_4;
};

struct Unk_sub_DllTownmap_00000E54_Self {
    u8 pad_0[4];
    Unk_sub_DllTownmap_00000E54_Info *m_4;
    u8 pad_8[4];
    s32 m_c;
    u8 pad_10[4];
    s32 m_14;
    Unk_sub_DllTownmap_00000E54_View *m_18;
    void *m_1c;
    u8 pad_20[4];
    void *m_24;
    u8 pad_28[0x18];
    Unk_sub_DllTownmap_00000E54_Ref *m_40;
    u8 pad_44[0x1d];
    u8 m_61;
    u16 m_62;
    s32 m_64;
    f32 m_68;
};

#endif
