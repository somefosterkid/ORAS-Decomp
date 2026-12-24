// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_0001CE84_H
#define INCLUDE_UNK_DLLFIELD_THIS_0001CE84_H

#include "types.h"
#include "MathTypes.h"
#include "main/Vec2.h"

// module DllField; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   0001CE84 0001D0B4
// the camera state DllField:0x0001D104 keeps at +0x8 (and copies before an update); names are guesses
struct Unk_DllField_CamState {
    Vec3Copy m_pos;     // +0x0 (this +0x8)
    Vec3Copy m_14;      // +0xC
    Vec3Copy m_20;      // +0x18
    f32 m_2C;       // this +0x2C
    f32 m_30;
    f32 m_34;
    f32 m_38;
    Mtx33f m_rot;   // this +0x3C
    f32 m_fovy;     // this +0x60
    f32 m_64;
};

class Unk_DllField_this_0001CE84 {
public:
    u8 unk_0[0x4];
    s8 m_4;  // 2 fn
    u8 m_5;  // 1 fn
    u8 unk_6[0x2];
    Unk_DllField_CamState m_state;  // +0x8
    f32 m_68;  // fieldinfer: +0x68, 1 fn (asm)
    f32 m_6c;  // fieldinfer: +0x6c, 1 fn (asm)
    u8 unk_70[0x38];
    f32 m_A8;
    u8 unk_AC[0x34];
    f32 m_E0;  // 1 fn
    u8 unk_E4[0x4];
    f32 m_E8;
    u8 unk_EC[0x40];
    f32 m_12C;  // 1 fn
    u8 unk_130[0x28];
    f32 m_158;  // 1 fn
    u8 unk_15C[0x1c];
    u8 m_178;  // 1 fn
    u8 unk_179[0x3];
    nw::lyt::Vec2 m_17C;  // +0x17C, passed by value
    u8 unk_184[0x8];
    f32 m_18C;
    u8 unk_190[0x24];
    f32 m_1B4;  // 1 fn
    Vec3 m_1B8;  // 2 fn
    u8 unk_1C4[0x58];
    f32 m_21C;
    u8 unk_220[0x28];
    Vec3 m_248;
    u8 unk_254[0x1c];
    Vec3 m_270;
    u8 unk_27C[0x44];
    f32 m_2C0;
    u8 unk_2C4[0x90];
    f32 m_354;
    u8 unk_358[0x70];
    f32 m_3C8;
    u8 unk_3CC[0x1c];
    s8 m_3E8;  // 1 fn
    u8 unk_3E9[0x3];
    f32 m_3EC;  // 1 fn
    f32 m_3F0;  // 1 fn
    f32 m_3F4;  // 1 fn
    f32 m_3F8;  // 1 fn
    f32 m_3FC;  // 1 fn
};

// 32-bit layout: at least 0x400 bytes (highest member seen); allocation size unknown
#endif
