#ifndef UNK_DLLBATTLE_VTABLE_000E50C4_H
#define UNK_DLLBATTLE_VTABLE_000E50C4_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_DllBattle_vtable_000E50C4 {
    virtual ~Unk_DllBattle_vtable_000E50C4();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(f32 f0, f32 f1, f32 f2);
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7(f32 f0, f32 f1, f32 f2);
    virtual void vf8();
    virtual void vf9(f32 f0);
    virtual void vf10(u32 a1);
    virtual void vf11(f32 f0, f32 f1, f32 f2);
    virtual void vf12(f32 f0);
    virtual void vf13(u32 a1);
    virtual void vf14(f32 f0, f32 f1, f32 f2);
    virtual void vf15();
    virtual void vf16(f32 f0);
    virtual void vf17(u32 a1);
    virtual void vf18(u32 a1);
    virtual void vf19();
    virtual void vf20();
    virtual void vf21(f32 f0, f32 f1, f32 f2);
    virtual void vf22(u32 a1);
    virtual void vf23(f32 f0);
    virtual void vf24(f32 f0);
    virtual void vf25();
    virtual void vf26(u32 a1);
    virtual void vf27(f32 f0);
    virtual void vf28(f32 f0);
    virtual void vf29(u32 a1);
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(u32 a1);
    virtual void vf33();
    virtual void vf34(u32 a1);
    virtual void vf35();
    virtual void vf36(u32 a1);
    virtual void vf37();
    virtual void vf38();
    virtual void vf39(u32 a1, u32 a2);
    virtual void vf40(u32 a1, u32 a2);
    virtual void vf41();
    virtual void vf42(u32 a1);
    virtual void vf43(u32 a1, u32 a2);
    virtual void vf44(u32 a1, u32 a2);
    virtual void vf45(u32 a1, u32 a2, u32 a3);
    virtual void vf46();
    virtual void vf47(u32 a1);

    // base-class data set by f_DllBattle_00064484 (the base constructor, not listed as a ctor in ctors.csv)
    f32 m_vec4[3];    // +0x04
    f32 m_vec10[3];   // +0x10
    f32 m_vec1c[3];   // +0x1c
    f32 m_vec28[3];   // +0x28
    f32 m_vec34[3];   // +0x34
    f32 m_vec40[3];   // +0x40
    u8 m_4c;
    u8 m_4d;
    u8 m_4e;
    u8 unk_4f;
    u8 m_50;
    u8 unk_51[0xf];
    u32 m_60;
    u8 unk_64[0x40];
    u32 m_a4;
    u8 unk_A8[0x5];  // typeinfer: highest offset the code touches
};

#endif
