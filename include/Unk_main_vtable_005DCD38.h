// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCD38_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCD38_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DCD38_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

class Unk_main_vtable_005DECDC;

// module code.bin; vtable of 15 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::GraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable code.bin:005DCB8C, 7 slots)
class Unk_main_vtable_005DCD38 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_main_vtable_005DCD38();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    u8 unk_78[0x4];
    Unk_main_vtable_005DCD38_Poly *m_7c;  // +0x7c, 3 fn, slots called 0x0
    u8 unk_80[0x14];
    u32 m_94;  // +0x94, 1 fn
    u8 unk_98[0xa];
    u8 m_a2;  // +0xa2, 1 fn
    u8 m_a3;  // +0xa3, 2 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
