#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030EB8_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030EB8_H

#include "types.h"

// Unk_DllSangoZukan_vtable_00030EB8 (module DllSangoZukan, as-rev2 vtable): generated from the code of its 17 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllSangoZukan_vtable_00030EB8: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllSangoZukan_vtable_00030EB8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual int vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
};

class Unk_DllSangoZukan_vtable_00030EB8 {
public:
    Unk_DllSangoZukan_vtable_00030EB8();  // constructor, DllSangoZukan:000263BC
    virtual ~Unk_DllSangoZukan_vtable_00030EB8();  // slots 0,1 (D1,D0), DllSangoZukan:0000D9A0
    virtual void vf2();  // slot 2, DllSangoZukan:0000D278
    virtual void vf3();  // slot 3, DllSangoZukan:0000D188
    virtual void vf4();  // slot 4, DllSangoZukan:0000D1E8
    virtual void vf5();  // slot 5, DllSangoZukan:00028850
    virtual void vf6();  // slot 6, DllSangoZukan:0002886C
    virtual void vf7();  // slot 7, DllSangoZukan:00028898
    virtual void vf8();  // slot 8, DllSangoZukan:0000D374
    virtual void vf9();  // slot 9, DllSangoZukan:0000D8E0
    virtual int vf10();  // slot 10, DllSangoZukan:0000D0A0
    virtual void vf11();  // slot 11, DllSangoZukan:0000D83C
    virtual void vf12();  // slot 12, DllSangoZukan:0000D938
    virtual void vf13();  // slot 13, DllSangoZukan:0000D778
    virtual void vf14();  // slot 14, DllSangoZukan:0000D90C
    virtual void vf15();  // slot 15, DllSangoZukan:000288F0
    virtual void vf16();  // slot 16, DllSangoZukan:000289A0
    u8 m_4;  // +0x4, 8 fn
    u8 unk_5[0x3];
    Unk_DllSangoZukan_vtable_00030EB8_Poly *m_8;  // +0x8, 1 fn, slots called: 0x34
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0x4];
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 2 fn
    void *m_1c;  // +0x1c, 2 fn
    f32 m_20;  // +0x20, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_24;  // +0x24, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_28;  // +0x28, 1 fn
    f32 m_2c;  // +0x2c, 3 fn  // fieldinfer: was u32, 3 fn (asm)
    u32 m_30;  // +0x30, 2 fn
    void* m_34;  // +0x34, 5 fn
    void* m_38;  // +0x38, 5 fn
    void* m_3c;  // +0x3c, 5 fn
    void* m_40;  // +0x40, 5 fn
    void* m_44;  // +0x44, 4 fn
    void *m_48;  // +0x48, 2 fn
    void *m_4c;  // +0x4c, 2 fn
    void *m_50;  // +0x50, 3 fn
    void *m_54;  // +0x54, 2 fn
    void *m_58;  // +0x58, 2 fn
    u8 m_5c;  // +0x5c, 3 fn
    u8 unk_5D[0x3];
    u32 m_60;  // +0x60, 2 fn
    u8 m_64;  // +0x64, 2 fn
    u8 m_65;  // +0x65, classgrow: game access sites
    u8 m_66;  // +0x66, classgrow: game access sites
    u8 m_67;  // +0x67, classgrow: game access sites
    u8 m_68;  // +0x68, 1 fn
    u8 unk_69[0x33];
    f32 m_9c;  // +0x9c, 1 fn
    u8 unk_A0[0x24];
    void *m_c4;  // +0xc4, 1 fn
};

// 32-bit build: the object is at least 0xc8 bytes (highest member seen).
#endif
