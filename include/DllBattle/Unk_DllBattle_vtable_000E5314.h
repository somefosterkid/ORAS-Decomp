// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5314_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5314_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_TintedValue.h"
#include "nw/lyt/Pane.h"

class Unk_DllBattle_vtable_000E57E0;
struct Unk_DllBattle_PokeParam;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE89C;  // classgrow: pointee of a member
struct Unk_DllBattle_vtable_000E5314_Poly {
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
    virtual void vf10(u32 a1, u32 a2, u32 a3);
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
    virtual void vf24(u32 a1);
    virtual void vf25(u32 a1);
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
    virtual s32 vf48(s32 a1);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual bool vf56();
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
// RTTI: btl::BtlvGaugeBase
class Unk_DllBattle_vtable_000E5314 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1);  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual s32 vf10();  // slot 10
    Unk_DllBattle_vtable_000E57E0 *m_4;  // +0x4, the battle view
    void * m_8;  // +0x8, 1 fn
    Unk_DllBattle_PokeParam *m_c;  // +0xc, the pokemon shown
    u8 m_10;  // +0x10, 1 fn
    u8 unk_11[0x7];
    nw::lyt::Pane *m_18;  // +0x18
    u32 m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x4];
    void * m_24;  // +0x24, 1 fn
    Unk_DllBattle_vtable_000E5314_Poly *m_28;  // +0x28, 1 fn, slots called 0x28
    void * m_2c;  // +0x2c, 1 fn
    Unk_DllBattle_TintedValue *m_30;  // +0x30
    u8 m_34;  // +0x34, 1 fn
    u8 m_35;  // +0x35, 2 fn
    u8 unk_36[0x6];
    u32 m_3c;  // +0x3c, 3 fn
    u32 m_40;  // +0x40, 2 fn
    u8 m_44;  // +0x44, 2 fn
    u8 unk_45[0x3];
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    s8 m_50;  // +0x50, 2 fn
};

// 32-bit layout: at least 0x51 bytes (highest member seen); allocation sites disagree or are absent
#endif
