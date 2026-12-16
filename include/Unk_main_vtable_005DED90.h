// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DED90_H
#define INCLUDE_UNK_MAIN_VTABLE_005DED90_H

#include "types.h"
#include "Unk_main_vtable_005DED08.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DED90_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module code.bin; vtable of 10 slots
// RTTI: proj::motion::Motion; base proj::motion::MotionModel at +0x0 (Unk_main_vtable_005DED08)
class Unk_main_vtable_005DED90 : public Unk_main_vtable_005DED08 {
public:
    virtual ~Unk_main_vtable_005DED90();  // slots 0,1
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7(u32 a1);  // slot 7 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    u8 unk_7D[0x63];
    Unk_main_vtable_005DED90_Poly *m_e0;  // +0xe0, 1 fn, slots called 0x18
    u8 unk_E4[0x20];
    u32 m_104;  // +0x104, 1 fn
    u32 m_108;  // +0x108, 1 fn
    u8 unk_10C[0x4];
    u32 m_110;  // +0x110, 1 fn
    u8 unk_114[0x14];
    f32 m_128;  // +0x128, 1 fn
    u8 unk_12C[0x1d];
    u8 m_149;  // +0x149, 1 fn
};

// 32-bit layout: at least 0x14a bytes (highest member seen); allocation sites disagree or are absent
#endif
