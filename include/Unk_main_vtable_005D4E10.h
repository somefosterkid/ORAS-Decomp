// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D4E10_H
#define INCLUDE_UNK_MAIN_VTABLE_005D4E10_H

#include "types.h"
#include "iface/Unk_iface_nn_nex_DOFilter.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D4E10_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3(u32 a1, u32 a2);
};

// module code.bin; vtable of 6 slots
// RTTI: nn::nex::OrDOFilter
//   base nn::nex::DOFilter at +0x0
class Unk_main_vtable_005D4E10 : public Unk_iface_nn_nex_DOFilter {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    u8 unk_4[0x8];
    Unk_main_vtable_005D4E10_Poly *m_c;  // +0xc, 4 fn, slots called 0x4,0x8,0xc
    Unk_main_vtable_005D4E10_Poly *m_10;  // +0x10, 4 fn, slots called 0x4,0x8,0xc
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
