#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030B8C_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030B8C_H

#include "types.h"
struct Unk_main_Heap;

// Unk_DllSangoZukan_vtable_00030B8C (module DllSangoZukan, as-rev2 vtable): generated from the code of its 17 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllSangoZukan_vtable_00030B8C: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllSangoZukan_vtable_00030B8C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// Object at +0x10: only the word at +0x20 is read (by the init).
struct Unk_ZukanSrc10 {
    u8 unk_00[0x20];
    u32 m_20;
};

// Setup block the init builds on the stack for the object it stores at +0x1c.
// the words behind the heap, copied as one block (DllSangoZukan:000179FC)
struct Unk_ZukanSetupBody {
    void *m_b;
    Unk_DllSangoZukan_vtable_00030B8C_Poly *m_p28;
    Unk_DllSangoZukan_vtable_00030B8C_Poly *m_p2c;
    u8 m_flag;
    u32 m_src20;
    u32 m_14;
};

struct Unk_ZukanSetup1C {
    void *m_a;
    Unk_ZukanSetupBody m_body;
};

class Unk_DllSangoZukan_vtable_00030B8C {
public:
    Unk_DllSangoZukan_vtable_00030B8C();  // constructor, DllSangoZukan:0001A3A4
    virtual ~Unk_DllSangoZukan_vtable_00030B8C();  // slots 0,1 (D1,D0), DllSangoZukan:0000A2F4
    virtual void vf2();  // slot 2, DllSangoZukan:00028868
    virtual void vf3();  // slot 3, DllSangoZukan:00028860
    virtual void vf4();  // slot 4, DllSangoZukan:00009B88
    virtual void vf5();  // slot 5, DllSangoZukan:00028850
    virtual void vf6();  // slot 6, DllSangoZukan:0002886C
    virtual void vf7();  // slot 7, DllSangoZukan:00028898
    virtual int vf8();  // slot 8, DllSangoZukan:00009BA4
    virtual void vf9();  // slot 9, DllSangoZukan:00009D48
    virtual void vf10();  // slot 10, DllSangoZukan:00009B1C
    virtual void vf11();  // slot 11, DllSangoZukan:00009D0C
    virtual void vf12();  // slot 12, DllSangoZukan:0000A270
    virtual void vf13();  // slot 13, DllSangoZukan:00009C80
    virtual void vf14();  // slot 14, DllSangoZukan:0000A244
    virtual void vf15();  // slot 15, DllSangoZukan:000288F0
    virtual void vf16();  // slot 16, DllSangoZukan:000289A0
    u8 m_4;  // +0x4, 8 fn
    u8 unk_5[0x3];
    Unk_main_Heap *m_8;  // +0x8, 1 fn
    void *m_c;  // +0xc, 1 fn
    Unk_ZukanSrc10 *m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u8 m_18;  // +0x18, 1 fn
    u8 unk_19[0x3];
    Unk_DllSangoZukan_vtable_00030B8C_Poly *m_1c;  // +0x1c, 5 fn, slots called: 0x4
    void *m_20;  // +0x20, 1 fn
    void *m_24;  // +0x24, 1 fn
    Unk_DllSangoZukan_vtable_00030B8C_Poly *m_28;  // +0x28, 2 fn, slots called: 0x4
    Unk_DllSangoZukan_vtable_00030B8C_Poly *m_2c;  // +0x2c, 2 fn, slots called: 0x4
    Unk_DllSangoZukan_vtable_00030B8C *m_30;  // +0x30, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    u8 unk_34[0x240];
    f32 m_274;  // +0x274, 1 fn
    f32 m_278;  // +0x278, 1 fn
    u8 unk_27C[0x8];
    u32 m_284;  // +0x284, 1 fn
    u8 unk_288[0x28];
    f32 m_2b0;  // +0x2b0, 1 fn
    u8 unk_2B4[0x14];
    void *m_2c8;  // +0x2c8, 1 fn
    u8 unk_2CC[0xc];
    u32 m_2d8;  // typeinfer: +0x2d8, 1 fn
    u32 m_2dc;  // typeinfer: +0x2dc, 1 fn
    u8 unk_2E0[0x8f2];
    u8 m_bd2;  // +0xbd2, 1 fn
    u8 m_bd3;  // +0xbd3, 1 fn
    u8 unk_BD4[0xdc8];
    u32 m_199c;  // +0x199c, classgrow: game access sites
    s16 m_19a0;  // +0x19a0, classgrow: game access sites
    u16 m_19a2;  // +0x19a2, classgrow: game access sites
    u32 m_19a4;  // +0x19a4, classgrow: game access sites
    u32 m_19a8;  // +0x19a8, classgrow: game access sites
};

// 32-bit build: the object is at least 0xbd4 bytes (highest member seen).
#endif
