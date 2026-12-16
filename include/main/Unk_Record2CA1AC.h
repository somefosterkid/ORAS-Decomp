#ifndef HOIST_UNK_RECORD2CA1AC_H
#define HOIST_UNK_RECORD2CA1AC_H

#include "types.h"

struct Unk_Record2CA1AC {
    u8 m_f00[8];     // +0x00
    u8 m_f08[8];     // +0x08
    u8 m_f10;        // +0x10
    u8 m_f11;        // +0x11
    u8 m_f12;        // +0x12
    u8 m_f13;        // +0x13
    u8 m_f14;        // +0x14
    u8 m_f15;        // +0x15
    u8 m_pad16[2];   // +0x16..+0x17
    u32 m_f18;       // +0x18
    u32 m_f1C;       // +0x1C
    u32 m_f20;       // +0x20
    u32 m_f24;       // +0x24
    u32 m_f28;       // +0x28
    u32 m_f2C;       // +0x2C
    u16 m_f30;       // +0x30
    u16 m_f32;       // +0x32
    u8 m_f34;        // +0x34
    u8 m_f35;        // +0x35
    u8 m_pad36[2];   // +0x36..+0x37
    u8 m_f38[0x40];  // +0x38..+0x77
};

#endif
