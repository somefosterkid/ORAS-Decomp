// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCONTESTPHOTO_VTABLE_00003360_H
#define INCLUDE_UNK_DLLCONTESTPHOTO_VTABLE_00003360_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllContestPhoto_vtable_00003360_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllContestPhoto; vtable of 12 slots
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::View_Root
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
class Unk_DllContestPhoto_vtable_00003360 : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllContestPhoto_vtable_00003360(u32 a1, u32 a2);  // ctor DllContestPhoto:000015D4
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllContestPhoto_vtable_00003360();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    Unk_DllContestPhoto_vtable_00003360_Poly *m_74;  // +0x74, 2 fn, slots called 0x18
    Unk_DllContestPhoto_vtable_00003360_Poly *m_78;  // +0x78, 2 fn, slots called 0x18
    u8 unk_7C[0x39];
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
