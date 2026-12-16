// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_00020780_H
#define INCLUDE_UNK_DLLGTS_VTABLE_00020780_H

#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EEDC.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGts_vtable_00020780_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllGts; vtable of 17 slots
// RTTI: netapp::gts::ResultGraphicWork; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::ui::UIInputListener at +0x74; base app::ui::UITouchBarListener at +0x78
// secondary vptr at +0x74 (vtable DllGts:000207CC, 7 slots)
// secondary vptr at +0x78 (vtable DllGts:000207F0, 3 slots)
class Unk_DllGts_vtable_00020780 : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllGts_vtable_00020780();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    u8 unk_B6[0xca];
    Unk_DllGts_vtable_00020780_Poly *m_180;  // +0x180, 3 fn, slots called 0x4
    Unk_DllGts_vtable_00020780_Poly *m_184;  // +0x184, 4 fn, slots called 0x4
    Unk_DllGts_vtable_00020780_Poly *m_188;  // +0x188, 2 fn, slots called 0x4
    Unk_DllGts_vtable_00020780_Poly *m_18c;  // +0x18c, 6 fn, slots called 0x4
    u32 m_190;  // +0x190, 1 fn
    u8 m_194;  // +0x194, 1 fn
    u8 unk_195[0x4b3];
    u8 m_648;  // +0x648, 2 fn
    u8 m_649;  // +0x649, 3 fn
    u8 m_64a;  // +0x64a, 2 fn
    u8 m_64b;  // +0x64b, 2 fn
    u8 m_64c;  // +0x64c, 3 fn
    u8 unk_64D[0x3];
    Unk_DllHologramMail_vtable_0000EEDC *m_650;  // +0x650, 8 fn, slots called 0x18,0x1c,0x20,0x24
};

// 32-bit layout: at least 0x654 bytes (highest member seen); allocation sites disagree or are absent
#endif
