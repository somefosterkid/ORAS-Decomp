// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBCA8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBCA8_H

#include "types.h"
#include "Unk_main_vtable_005DB6A0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBCA8_Poly {
    virtual void vf0(u32 a1);
};

// module code.bin; vtable of 11 slots
// RTTI: nw::gfx::Camera; base nw::gfx::TransformNode at +0x0 (Unk_main_vtable_005DB6A0)
class Unk_main_vtable_005DBCA8 : public Unk_main_vtable_005DB6A0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    u8 unk_134[0x134];
    Unk_main_vtable_005DBCA8_Poly *m_268;  // +0x268, 1 fn, slots called 0x0
    u32 m_26c;  // +0x26c, 1 fn
    u8 unk_270[0x28];
    u8 m_298;  // +0x298, 1 fn
};

// 32-bit layout: at least 0x299 bytes (highest member seen); allocation sites disagree or are absent
#endif
