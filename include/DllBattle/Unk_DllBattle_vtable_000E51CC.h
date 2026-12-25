// typeinfer: was generated; edited by hand since, no longer regenerated (g6t3489: members from the constructor 0x000AD1A8)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E51CC_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E51CC_H

#include "types.h"
#include "DllBattle/BtlvUiWork.h"
#include "DllBattle/BtlFxLink.h"
#include "DllBattle/BtlTimeDisplay.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E51CC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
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
    virtual void vf15(u32 a1);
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
    virtual void vf52(u32 a1);
};

// the timer's listener (vtable of 1 slot in front of the timer's own)
class Unk_DllBattle_vtable_000E51C0 {
public:
    virtual void vf0();  // slot 0
};

// module DllBattle; vtable of 6 slots
// RTTI: btl::BtlvUiTimer
//   base btl::BtlvUiWork at +0x0
class Unk_DllBattle_vtable_000E51CC : public Unk_iface_btl_BtlvUiWork {
public:
    inline Unk_DllBattle_vtable_000E51CC(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui);  // DllBattle/BtlvUiInit.h
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    Unk_DllBattle_FxLink m_c;
    u8 unk_BC[0xc];
    BtlCountdown m_c8;
    BtlCountdown m_e0;
    u8 m_f8;  // +0xf8, 1 fn
    u8 m_f9;  // +0xf9, 1 fn
    u8 unk_FA[0x2];
    void *m_fc;  // +0xfc, the input device (sub_00117550)
    Unk_DllBattle_vtable_000E51CC_Poly *m_100;  // +0x100, 2 fn, slots called 0x4
    u32 m_104[2];  // +0x104, one step for each side
    u32 m_10c;  // +0x10c, 1 fn
    Unk_DllBattle_vtable_000E51C0 m_110;
    u8 m_114;  // +0x114, 1 fn
    u8 unk_115[0x3];
    u32 m_118;  // +0x118, 2 fn
    u8 m_11c;  // +0x11c, 1 fn
    u8 m_11d;  // +0x11d, 1 fn
    u8 unk_11E[0x1];
    bool m_11f;  // set: no countdown runs out (0x00078FBC)
};

// 32-bit layout: at least 0x120 bytes (highest member seen); allocation sites disagree or are absent
#endif
