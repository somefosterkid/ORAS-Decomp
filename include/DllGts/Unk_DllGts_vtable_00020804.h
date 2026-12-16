// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_00020804_H
#define INCLUDE_UNK_DLLGTS_VTABLE_00020804_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGts_vtable_00020804_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module DllGts; vtable of 17 slots
// RTTI: netapp::gts::SearchGraphicWork; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::ui::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllGts:00020850, 7 slots)
class Unk_DllGts_vtable_00020804 : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllGts_vtable_00020804();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    u8 unk_B6[0x6];
    u32 m_bc;  // +0xbc, 2 fn
    u8 unk_C0[0x4];
    u32 m_c4;  // +0xc4, 2 fn
    Unk_DllGts_vtable_00020804_Poly *m_c8;  // +0xc8, 6 fn, slots called 0x4
    u8 unk_CC[0x5cc];
    Unk_DllGts_vtable_00020804_Poly *m_698;  // +0x698, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x69c bytes (highest member seen); allocation sites disagree or are absent
#endif
