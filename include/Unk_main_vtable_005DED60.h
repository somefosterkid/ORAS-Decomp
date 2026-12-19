// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DED60_H
#define INCLUDE_UNK_MAIN_VTABLE_005DED60_H

#include "types.h"
#include "Unk_main_vtable_005DED90.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DED60_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module code.bin; vtable of 10 slots
// RTTI: ...::BaseMotionCharacter
//   base proj::motion::Motion at +0x0 (Unk_main_vtable_005DED90)
class Unk_main_vtable_005DED60 : public Unk_main_vtable_005DED90 {
public:
    virtual ~Unk_main_vtable_005DED60();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, f32 f0);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    u8 unk_14e[0x26];
    u32 m_174;  // +0x174, 2 fn
};

// 32-bit layout: at least 0x178 bytes (highest member seen); allocation sites disagree or are absent
#endif
