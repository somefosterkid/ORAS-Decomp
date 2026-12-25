#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD20C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD20C_H

#include "types.h"
#include "Vec3.h"

// module code.bin; vtable of 2 slots
// RTTI: ...::TalkWindowGra
// The drawn part of app::tool::TalkWindow (at +0x20 there); the constructor is inlined into TalkWindow's (0x00348F18).
class Unk_main_vtable_005DD20C {
public:
    Unk_main_vtable_005DD20C(f32 x, f32 y, f32 z)
        : m_4(0), m_8(0), m_c(0), m_10(x, y, z), m_1c(0), m_1e(0), m_20(0), m_22(0), m_28(0.0f), m_2c(0.0f),
          m_30(0), m_34(1) {}
    virtual ~Unk_main_vtable_005DD20C() {}  // slots 0,1

    u32 m_4;        // +0x04
    u32 m_8;        // +0x08
    u32 m_c;        // +0x0c
    Vec3Init m_10;  // +0x10
    u16 m_1c;       // +0x1c
    u16 m_1e;       // +0x1e
    u16 m_20;       // +0x20
    u8 m_22;        // +0x22
    u8 unk_23[0x5];
    f32 m_28;       // +0x28
    f32 m_2c;       // +0x2c
    u32 m_30;       // +0x30: compared with the pane pointer by 0x0034808C
    u8 m_34;        // +0x34
    u8 unk_35[0x3];
    u32 m_38;       // +0x38
    u32 m_3c;       // +0x3c
};

#endif
