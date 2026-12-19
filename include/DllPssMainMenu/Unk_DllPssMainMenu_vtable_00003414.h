#ifndef INCLUDE_UNK_DLLPSSMAINMENU_VTABLE_00003414_H
#define INCLUDE_UNK_DLLPSSMAINMENU_VTABLE_00003414_H

#include "types.h"

// Unk_DllPssMainMenu_vtable_00003414 (module DllPssMainMenu, as-rev2 vtable): generated from the code of its 16 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllPssMainMenu_vtable_00003414: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllPssMainMenu_vtable_00003414_Poly {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
};

class Unk_DllPssMainMenu_vtable_00003414 {
public:
    Unk_DllPssMainMenu_vtable_00003414();  // constructor, DllPssMainMenu:00001BC4
    virtual void vf0();  // slot 0, DllPssMainMenu:0033BBFC
    virtual void vf1();  // slot 1, DllPssMainMenu:0033BC34
    virtual void vf2();  // slot 2, DllPssMainMenu:00002218
    virtual void vf3();  // slot 3, DllPssMainMenu:0033BC98
    virtual void vf4();  // slot 4, DllPssMainMenu:0033BC6C
    virtual ~Unk_DllPssMainMenu_vtable_00003414();  // slots 5,6 (D1,D0), DllPssMainMenu:00001F84
    virtual void vf7();  // slot 7, DllPssMainMenu:004C4ADC
    virtual void vf8();  // slot 8, DllPssMainMenu:00001A74
    virtual void vf9();  // slot 9, DllPssMainMenu:00001A64
    virtual void vf10();  // slot 10, DllPssMainMenu:0000043C
    virtual void vf11(u32 a1, u32 a2);  // slot 11, DllPssMainMenu:0033D5F0
    virtual void vf12(u32 a1);  // slot 12, DllPssMainMenu:00001810; parameters: lower bound from its code
    virtual void vf13(u32 a1);  // slot 13, DllPssMainMenu:000014C4; parameters: lower bound from its code
    virtual void vf14();  // slot 14, DllPssMainMenu:00001574
    virtual void vf15();  // slot 15, DllPssMainMenu:00001A58
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 2 fn
    u8 unk_14[0x18];
    u8 m_2c;  // typeinfer: +0x2c, 2 fn
    u8 m_2d;  // typeinfer: +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // typeinfer: +0x50, 1 fn
    u32 m_54;  // typeinfer: +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 3 fn
    u8 unk_60[0x5];
    u8 m_65;  // typeinfer: +0x65, 1 fn
    u8 m_66;  // typeinfer: +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // typeinfer: +0x70, 1 fn
    u32 m_74;  // +0x74, 2 fn
    Unk_DllPssMainMenu_vtable_00003414_Poly *m_78;  // +0x78, 4 fn, slots called: 0x4
    u8 m_7c;  // +0x7c, 3 fn
    u8 unk_7D[0x3];
    Unk_DllPssMainMenu_vtable_00003414_Poly *m_80;  // +0x80, 1 fn, slots called: 0x0,0x4,0x8,0xc,0x10,0x14,0x18,0x1c,0x20,0x28,0x2c,0x30
    u8 unk_84[0x31];
    u8 m_b5;  // typeinfer: +0xb5, 1 fn
};

// 32-bit build: the object is at least 0x84 bytes (highest member seen).
#endif
