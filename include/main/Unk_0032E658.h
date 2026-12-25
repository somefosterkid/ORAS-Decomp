#ifndef MAIN_UNK_0032E658_H
#define MAIN_UNK_0032E658_H

#include "../types.h"
#include "StreamTask.h"

// Three extents compared one by one against the object's limits
struct Unk_0032E658Size {
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

// Request copied (0x22 bytes of it) into the object
struct Unk_0032E658Desc {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    f32 m_0C;
    f32 m_10;
    const Unk_0032E658Size *m_14;
    f32 m_18;
    f32 m_1C;
    s8 m_20;
    s8 m_21;
};

struct Unk_0032E658 : public Unk_main_StreamUser {
    u8 m_4[8];
    Unk_0032E658Desc m_0C;
    u8 m_30[8];
    Unk_0032E658Size m_38;
    u8 m_44[0xB4];
    u32 m_F8;
    u32 m_FC;
    Unk_0032E658Size m_100;
    s8 m_10C;
    s8 m_10D;
    s8 m_10E;
};

#endif
