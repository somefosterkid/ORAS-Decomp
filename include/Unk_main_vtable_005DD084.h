#ifndef UNK_MAIN_VTABLE_005DD084_H
#define UNK_MAIN_VTABLE_005DD084_H

#include "types.h"
#include "Unk_main_vtable_005DD20C.h"

// an owned polymorphic helper (guess)
class Unk_main_vtable_005DD084_Owned {
public:
    virtual ~Unk_main_vtable_005DD084_Owned();
};

// RTTI: app::tool::TalkWindow
class Unk_main_vtable_005DD084 {
public:
    Unk_main_vtable_005DD084();  // 0x00348F18
    virtual ~Unk_main_vtable_005DD084();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5(u32 a1, u32 a2);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32 a1, u32 a2);

    u8 m_unk4[0x18 - 4];
    u8 m_18;                                  // +0x18
    u8 m_19;                                  // +0x19
    u8 unk_1A[0x2];
    Unk_main_vtable_005DD084_Owned *m_owned;  // +0x1c
    Unk_main_vtable_005DD20C m_20;            // +0x20: TalkWindowGra
    u8 m_60;                                  // +0x60
    u8 unk_61[0x3];
    s32 m_64;                                 // +0x64
    u8 m_68;                                  // +0x68
    u8 m_69;                                  // +0x69: the side the line of 0x00348A7C leaves by
    u8 unk_6A[0x2];
};

#endif
