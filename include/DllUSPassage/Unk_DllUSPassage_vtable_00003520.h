// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSPASSAGE_VTABLE_00003520_H
#define INCLUDE_UNK_DLLUSPASSAGE_VTABLE_00003520_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllUSPassage_vtable_00003520_Poly {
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
    virtual void vf56();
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
};

// module DllUSPassage; vtable of 14 slots
struct Unk_main_Heap;
// what the sequence's constructor gets
struct Unk_DllUSPassage_vtable_00003520_Param {
    u32 unk_0;
    Unk_main_Heap *m_heap;  // +0x4
    u32 unk_8;
    u32 unk_C;
    u32 m_10;  // +0x10
};

// the part of the object built before the vptr is set (not polymorphic: it sits after the vptr)
struct Unk_DllUSPassage_vtable_00003520_Base {
    virtual void vf0();  // slot 0
    Unk_DllUSPassage_vtable_00003520_Base(Unk_DllUSPassage_vtable_00003520_Param *param) : m_4(param), m_c(0) {}
    Unk_DllUSPassage_vtable_00003520_Base() {}
    Unk_DllUSPassage_vtable_00003520_Param *m_4;  // +0x4
    void * m_8;  // +0x8, 3 fn
    Unk_DllUSPassage_vtable_00003520_Poly *m_c;  // +0xc, 4 fn, slots called 0x4,0xcc,0xd0,0xd4,0xe4,0xe8,0xf4,0x100,0x108
};

class Unk_DllUSPassage_vtable_00003520 : public Unk_DllUSPassage_vtable_00003520_Base {
public:
    Unk_DllUSPassage_vtable_00003520(Unk_DllUSPassage_vtable_00003520_Param *param);
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    Unk_DllUSPassage_vtable_00003520_Poly *m_10;  // +0x10, 2 fn, slots called 0x4,0x10
    Unk_DllUSPassage_vtable_00003520_Poly *m_14;  // +0x14, 2 fn, slots called 0x4,0x10
    Unk_DllUSPassage_vtable_00003520_Poly *m_18;  // +0x18, 2 fn, slots called 0x4,0x10
    void * m_1c;  // +0x1c, 3 fn
    void * m_20;  // +0x20, 2 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    f32 m_2c;  // +0x2c, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_30;  // +0x30, 3 fn
    u32 m_34;  // +0x34, 4 fn
    u32 m_38;  // +0x38, 1 fn: the ctor stores an integer 0
    u32 m_3c;  // +0x3c, 2 fn
    f32 m_40;  // +0x40, 2 fn
    u8 m_44;  // +0x44, 1 fn
    u8 m_45;  // +0x45, 2 fn
};

// 32-bit layout: at least 0x46 bytes (highest member seen); allocation sites disagree or are absent
#endif
