// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLRANDOMTRADE_VTABLE_00005500_H
#define INCLUDE_UNK_DLLRANDOMTRADE_VTABLE_00005500_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

class Unk_DllField_vtable_00107604;
class Unk_DllSparring_vtable_00019638;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllRandomTrade_vtable_00005500_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllRandomTrade; vtable of 13 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::RandomTradeYesNoView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
class Unk_DllRandomTrade_vtable_00005500 : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllRandomTrade_vtable_00005500(Unk_DllField_vtable_00107604 *a1, Unk_DllSparring_vtable_00019638 *a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // ctor DllRandomTrade:000013C0
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllRandomTrade_vtable_00005500();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    void *m_74;  // fieldinfer: +0x74, 4 fn (asm)
    Unk_DllRandomTrade_vtable_00005500 *m_78;  // fieldinfer: +0x78, 2 fn (asm)
    u8 unk_7C[0x18];
    u32 m_94;  // fieldinfer: +0x94, 1 fn (asm)
    u8 unk_98[0x4];
    u32 m_9c;  // fieldinfer: +0x9c, 1 fn (asm)
    u8 m_a0;  // fieldinfer: +0xa0, 1 fn (asm)
    u8 unk_A1[0x15];
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
