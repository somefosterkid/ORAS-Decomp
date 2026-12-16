// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007988_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007988_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"


// module DllPoke3Select; vtable of 15 slots
// RTTI: app::poke3select::lower::View; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::ui::UIInputListener at +0x74; base app::poke3select::Camera::Listener at +0x78
// secondary vptr at +0x74 (vtable DllPoke3Select:000079CC, 7 slots)
// secondary vptr at +0x78 (vtable DllPoke3Select:000079F0, 1 slots)
class Unk_DllPoke3SelectVtable_00007988 : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllPoke3SelectVtable_00007988();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14
    u8 unk_B6[0x2];
    void * m_b8;  // +0xb8, 3 fn
    u8 m_bc;  // +0xbc, 2 fn
};

// 32-bit layout: at least 0xbd bytes (highest member seen); allocation sites disagree or are absent
#endif
