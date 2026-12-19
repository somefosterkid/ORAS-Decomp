#ifndef INCLUDE_UNK_DLLPSSRULESELECTVTABLE_000032E8_H
#define INCLUDE_UNK_DLLPSSRULESELECTVTABLE_000032E8_H

#include "types.h"

// Unk_DllPssRuleSelectVtable_000032E8 (module DllPssRuleSelect, as-rev2 vtable): generated from the code of its 16 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllPssRuleSelectVtable_000032E8: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllPssRuleSelectVtable_000032E8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();  // slot 5 (slotsig g6t956: game call sites)
};

class Unk_DllPssRuleSelectVtable_000032E8 {
public:
    Unk_DllPssRuleSelectVtable_000032E8();  // constructor, DllPssRuleSelect:00001FEC
    virtual void vf0();  // slot 0, DllPssRuleSelect:0033BBFC
    virtual void vf1();  // slot 1, DllPssRuleSelect:0033BC34
    virtual void vf2();  // slot 2, DllPssRuleSelect:00002594
    virtual void vf3();  // slot 3, DllPssRuleSelect:0033BC98
    virtual void vf4();  // slot 4, DllPssRuleSelect:0033BC6C
    virtual ~Unk_DllPssRuleSelectVtable_000032E8();  // slots 5,6 (D1,D0), DllPssRuleSelect:0000239C
    virtual void vf7();  // slot 7, DllPssRuleSelect:004C4ADC
    virtual void vf8();  // slot 8, DllPssRuleSelect:00001F78
    virtual void vf9();  // slot 9, DllPssRuleSelect:00001F4C
    virtual void vf10();  // slot 10, DllPssRuleSelect:0000033C
    virtual void vf11(u32 a1, u32 a2);  // slot 11, DllPssRuleSelect:0033D5F0
    virtual void vf12(u32 a1);  // slot 12, DllPssRuleSelect:0000123C; parameters: lower bound from its code
    virtual void vf13(u32 a1);  // slot 13, DllPssRuleSelect:000008E8; parameters: lower bound from its code
    virtual void vf14();  // slot 14, DllPssRuleSelect:00001AEC
    virtual void vf15(u32 a1, u32 a2);  // slot 15, DllPssRuleSelect:00000B20; parameters: lower bound from its code
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0xc];
    void *m_20;  // +0x20, classgrow: game access sites
    u8 m_24;  // +0x24, classgrow: game access sites
    u8 unk_25[0x3];
    u32 m_28;  // +0x28, classgrow: game access sites
    u8 m_2c;  // typeinfer: +0x2c, 2 fn
    u8 m_2d;  // typeinfer: +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // typeinfer: +0x50, 1 fn
    u32 m_54;  // typeinfer: +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 4 fn
    u8 unk_60[0x5];
    u8 m_65;  // typeinfer: +0x65, 1 fn
    u8 m_66;  // typeinfer: +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // typeinfer: +0x70, 1 fn
    u32 m_74;  // +0x74, 1 fn
    void *m_78;  // +0x78, 2 fn
    u32 m_7c;  // +0x7c, classgrow: game access sites
    Unk_DllPssRuleSelectVtable_000032E8_Poly *m_80;  // +0x80, 4 fn, slots called: 0x4
    u8 unk_84[0x31];
    u8 m_b5;  // typeinfer: +0xb5, 1 fn
    u8 unk_B6[0x32];
    void *m_e8;  // fieldinfer: +0xe8, 1 fn (asm)
    u8 unk_EC[0x190];
    Unk_DllPssRuleSelectVtable_000032E8_Poly *m_27c;  // +0x27c, 3 fn, slots called: 0x4,0x10
    u8 m_280;  // +0x280, 2 fn
    u8 unk_281[0x3];
    u32 m_284;  // +0x284, 2 fn
    u32 m_288;  // +0x288, 3 fn
    u8 m_28c;  // +0x28c, 2 fn
    u8 m_28d;  // +0x28d, 1 fn
    u8 m_28e;  // +0x28e, classgrow: game access sites
    u8 m_28f;  // +0x28f, 2 fn
    u8 m_290;  // typeinfer: +0x290, 1 fn
    u8 m_291;  // +0x291, classgrow: game access sites
    u8 unk_292[0x2];
};

// 32-bit build: the object is at least 0x290 bytes (highest member seen).
#endif
