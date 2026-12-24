#ifndef MAIN_UNK_MAIN_CMDMATERIAL_002F5488_H
#define MAIN_UNK_MAIN_CMDMATERIAL_002F5488_H
#include "types.h"
// the two objects of sub_main_002F5488 (nw::gfx material activation); only the members it touches
struct Unk_main_002F5488_State {
    u8 m_unk0[0x14];
    u32 m_14;
    __forceinline void Set(u32 mask, bool on) {
        if (on)
            m_14 |= mask;
        else
            m_14 &= ~mask;
    }
};
struct Unk_main_002F5488_Owner {
    u8 m_unk0[8];
    Unk_main_002F5488_State *m_8;
    u8 m_unkC[6];
    u8 m_12;
};
struct Unk_main_002F5488_Flags {
    u32 m_b0 : 1;
    u32 m_b1 : 1;
};
struct Unk_main_002F5488_List {
    const u32 *m_0;
    u32 m_4;
};
struct Unk_main_002F5488_Material {
    u8 m_unk0[0x2c];
    Unk_main_002F5488_Flags m_2c;
    u32 m_30[12];
    Unk_main_002F5488_List m_60;
};
#endif
