// shared layout: what member +0x0 of Unk_main_vtable_005E1318_13C_8 points to: every function that reaches it through that member (g6t1250 sharedobj)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1318_13C_8_0_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1318_13C_8_0_H

#include "types.h"

// what +0x1C of an entry leads to; the names are guesses
struct Unk_main_vtable_005E1318_13C_8_0_1C_C {
    u8 m_0[0x4];
    u8 m_4;  // +0x4, bit 0 read by 0x004CD130
    u8 m_5[0x3];
    f32 m_8;  // +0x8, the upper limit 0x0039781C applies
};
struct Unk_main_vtable_005E1318_13C_8_0_1C {
    u8 m_0[0xC];
    Unk_main_vtable_005E1318_13C_8_0_1C_C *m_c;  // +0xC
};

struct Unk_main_vtable_005E1318_13C_8_0 {
    virtual ~Unk_main_vtable_005E1318_13C_8_0();
    u8 pad_4[0x18];
    Unk_main_vtable_005E1318_13C_8_0_1C *m_1c;  // +0x1c, sharedobj
    u8 pad_20[0x8];
    f32 m_28;  // +0x28
    u8 pad_2c[0x4];
    f32 m_30;  // +0x30
    f32 m_34;  // +0x34, sharedobj
    f32 m_38;  // +0x38
};

#endif
