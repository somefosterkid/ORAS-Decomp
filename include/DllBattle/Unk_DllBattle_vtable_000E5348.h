// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5348_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5348_H

#include "types.h"
#include "DllBattle/Unk_f_DllBattle_00063F7C_Arg0.h"

// two-float record at +0x48 of the gauge object (x = fill value, y = untouched)
struct Unk_DllBattle_GaugeRec {
    u8 m_00[0x48];
    float m_48;
    float m_4c;
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5348_Poly {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56(u32 a1);
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76(u32 a1, u32 a2, u32 a3);
};

// module DllBattle; vtable of 11 slots
// RTTI: btl::BtlvGaugeSelf
//   base btl::BtlvGaugeBase at +0x0 (Unk_DllBattle_vtable_000E5314)
class Unk_DllBattle_vtable_000E5348 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    Unk_DllBattle_vtable_000E5348_Poly *m_4;  // +0x4, 4 fn, slots called 0xe0,0x130
    u8 unk_8[0x4];
    Unk_f_DllBattle_00063F7C_Arg0 * m_c;  // +0xc, 5 fn
    u8 m_10;  // +0x10, 2 fn
    u8 unk_11[0x24];
    u8 m_35;  // +0x35, 1 fn
    u8 unk_36[0x6];
    u32 m_3c;  // +0x3c, 1 fn
    u8 unk_40[0x4];
    u8 m_44;  // +0x44, 1 fn
    u8 unk_45[0xb];
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x3];
    u32 m_54;  // +0x54, 2 fn
    u32 m_58;  // +0x58, 4 fn
    void * m_5c;  // +0x5c, 1 fn
    Unk_DllBattle_GaugeRec * m_60;  // +0x60, 2 fn
    u8 m_64;  // +0x64, 4 fn
    u8 unk_65[0x3];
    u32 m_68;  // +0x68, 3 fn
};

// 32-bit layout: at least 0x6c bytes (highest member seen); allocation sites disagree or are absent
#endif
