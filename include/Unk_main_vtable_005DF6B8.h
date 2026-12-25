#ifndef UNK_MAIN_VTABLE_005DF6B8_H
#define UNK_MAIN_VTABLE_005DF6B8_H

#include "types.h"
#include "main/Unk_sub_main_00410C78_Arg0.h"

struct Unk_Rec16_00410DD8;

// The picture writer (RTTI: imgdb::JpegMpBaseEncoder). The field meanings are guesses.
struct Unk_main_vtable_005DF6B8 {
    Unk_main_vtable_005DF6B8(const void *data, u8 b, s32 width, s32 height);  // code.bin:0040AC9C
    virtual ~Unk_main_vtable_005DF6B8();

    // one-instruction setters the linker inlined and dropped (src/main/removed/Unk_main_vtable_005DF6B8.cpp)
    void SetRec(Unk_Rec16_00410DD8 *rec);
    void Set3c(s32 v);

    u8 m_4;  // +0x4, classgrow: game access sites
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, classgrow: game access sites
    u8 m_c;  // +0xc, classgrow: game access sites
    u8 m_d;  // +0xd, classgrow: game access sites
    u8 unk_E[0xa];
    u8 m_18;  // +0x18, classgrow: game access sites
    u8 unk_19[0x7];
    Unk_sub_main_00410C78_Arg0 m_20;  // +0x20, date (copied whole)
    u32 m_28;  // +0x28, classgrow: game access sites
    u32 m_2c;  // +0x2c, classgrow: game access sites
    Unk_Rec16_00410DD8 *m_30;  // +0x30, classgrow: game access sites
    u8 unk_34[0x4];
    u8 m_38;  // +0x38, landlint_m2c owner fold
    u8 unk_39[0x3];
    s32 m_3c;  // +0x3c, set to 1 by 0041392C
    u32 m_40;  // +0x40, classgrow: game access sites
    u32 m_44;  // +0x44, classgrow: game access sites
    u32 m_48;  // +0x48, classgrow: game access sites
    u8 unk_4C[0x2];
    u16 m_4e;  // +0x4e, classgrow: game access sites
    f32 m_50;  // fieldinfer: +0x50, 1 fn (asm)
    f32 m_54;  // fieldinfer: +0x54, 1 fn (asm)
    f32 m_58;  // fieldinfer: +0x58, 1 fn (asm)
    f32 m_5c;  // fieldinfer: +0x5c, 1 fn (asm)
    f32 m_60;  // fieldinfer: +0x60, 1 fn (asm)
    f32 m_64;  // fieldinfer: +0x64, 1 fn (asm)
    u32 m_68;  // +0x68, landlint_m2c owner fold
    f32 m_6c;  // fieldinfer: +0x6c, 1 fn (asm)
    f32 m_70;  // fieldinfer: +0x70, 1 fn (asm)
    f32 m_74;  // fieldinfer: +0x74, 1 fn (asm)
    u8 m_78;  // +0x78, classgrow: game access sites
    s8 m_79;  // +0x79, classgrow: game access sites
    u8 m_7a;  // +0x7a, classgrow: game access sites
    u8 unk_7B[0x1];
    const void *m_7c;  // +0x7c, ctor argument
    u8 m_80;  // +0x80, classgrow: game access sites
    u8 unk_81[0x3];
    s32 m_84;  // +0x84, ctor argument width
    s32 m_88;  // +0x88, ctor argument height
    void* m_8c;  // +0x8c, the encoded picture
    u32 m_90;  // +0x90, classgrow: game access sites
    u32 m_94;  // +0x94, classgrow: game access sites
};

#endif
