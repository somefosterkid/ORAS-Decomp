// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_00020710_H
#define INCLUDE_UNK_DLLGTS_VTABLE_00020710_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGts_vtable_00020710_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllGts; vtable of 17 slots
// RTTI: netapp::gts::TitleGraphicWork; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::ui::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllGts:0002075C, 7 slots)
class Unk_DllGts_vtable_00020710 : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllGts_vtable_00020710();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    u8 unk_B6[0x6];
    u32 m_bc;  // +0xbc, 3 fn
    u8 unk_C0[0x4];
    Unk_DllGts_vtable_00020710_Poly *m_c4;  // +0xc4, 7 fn, slots called 0x4
};

// 32-bit layout: at least 0xc8 bytes (highest member seen); allocation sites disagree or are absent
#endif
