// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCDF8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCDF8_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DCDF8_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 19 slots
// RTTI: app::pss::pss_profile::GraphicWork; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::ui::UIInputListener at +0x74; base app::pss::pss_profile::PssProfileMenuBarListener at +0x78
// secondary vptr at +0x74 (vtable code.bin:005DCC5C, 7 slots)
// secondary vptr at +0x78 (vtable code.bin:005DCC80, 3 slots)
class Unk_main_vtable_005DCDF8 : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual ~Unk_main_vtable_005DCDF8();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    u8 unk_B6[0xfde];
    Unk_main_vtable_005DCDF8_Poly *m_1094;  // +0x1094, 3 fn, slots called 0x18
    u8 unk_1098[0x4];
    Unk_main_vtable_005DCDF8_Poly *m_109c;  // +0x109c, 4 fn, slots called 0x0
    u8 m_10a0;  // +0x10a0, 1 fn
    u8 unk_10A1[0x1];
    u8 m_10a2;  // +0x10a2, 1 fn
    u8 unk_10A3[0x1];
    u32 m_10a4;  // +0x10a4, 1 fn
};

// 32-bit layout: at least 0x10a8 bytes (highest member seen); allocation sites disagree or are absent
#endif
