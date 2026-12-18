// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D671C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D671C_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D671C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1, u32 a2);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(u32 a1, u32 a2);
};

// module code.bin; vtable of 2 slots
// RTTI: ...::Use
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D671C : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005D671C();  // slots 0,1
    Unk_main_vtable_005D671C_Poly *m_4;  // +0x4, 1 fn, slots called 0x14,0x30
    u8 unk_8[0x4];
    u8 m_c;  // +0xc, 1 fn
};

// 32-bit layout: at least 0xd bytes (highest member seen); allocation sites disagree or are absent
#endif
