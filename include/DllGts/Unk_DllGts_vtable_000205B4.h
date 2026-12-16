// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_000205B4_H
#define INCLUDE_UNK_DLLGTS_VTABLE_000205B4_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGts_vtable_000205B4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module DllGts; vtable of 17 slots
// RTTI: netapp::gts::InputGraphicWork; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::ui::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllGts:00020600, 7 slots)
class Unk_DllGts_vtable_000205B4 : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllGts_vtable_000205B4();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    u8 unk_B6[0x8a];
    u8 m_140;  // +0x140, 1 fn
    u8 m_141;  // +0x141, 1 fn
    u8 unk_142[0x1a];
    u32 m_15c;  // +0x15c, 2 fn
    u8 unk_160[0x4];
    Unk_DllGts_vtable_000205B4_Poly *m_164;  // +0x164, 5 fn, slots called 0x4
    u8 unk_168[0x5cc];
    Unk_DllGts_vtable_000205B4_Poly *m_734;  // +0x734, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x738 bytes (highest member seen); allocation sites disagree or are absent
#endif
