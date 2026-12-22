// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCONTESTPHOTO_VTABLE_00003398_H
#define INCLUDE_UNK_DLLCONTESTPHOTO_VTABLE_00003398_H

#include "types.h"
#include "DllContestPhoto/Unk_DllContestPhoto_vtable_000032A8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllContestPhoto_vtable_00003398_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllContestPhoto; vtable of 12 slots
// RTTI: contest::PhotoProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
//   base ...::SaveInterface at +0x20
// secondary vptr at +0x20 (vtable DllContestPhoto:000033D0, 3 slots)
class Unk_DllContestPhoto_vtable_00003398 : public Unk_DllContestPhoto_vtable_000032A8 {
public:
    virtual ~Unk_DllContestPhoto_vtable_00003398();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    u8 unk_18[0x4];
    void * m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x4];
    u32 m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 3 fn
    u8 m_2c;  // +0x2c, 2 fn
    u8 unk_2D[0x7];
    u32 m_34;  // +0x34, 2 fn
    u32 m_38;  // +0x38, 2 fn
    u8 unk_3C[0xc];
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    Unk_DllContestPhoto_vtable_00003398_Poly *m_50;  // +0x50, 2 fn, slots called 0x4
    Unk_DllContestPhoto_vtable_00003398_Poly *m_54;  // +0x54, 2 fn, slots called 0x4
    Unk_DllContestPhoto_vtable_00003398_Poly *m_58;  // +0x58, 3 fn, slots called 0x4
    void * m_5c;  // +0x5c, 3 fn
    u32 m_60;  // +0x60, 3 fn
    u8 m_64;  // +0x64, 3 fn
    u8 unk_65[0x3];
    Unk_DllContestPhoto_vtable_00003398_Poly *m_68;  // +0x68, 4 fn, slots called 0x18
    u8 m_6c;  // +0x6c, 1 fn
    u8 m_6d;  // +0x6d, 1 fn
    u8 m_6e;  // +0x6e, 1 fn
};

// 32-bit layout: at least 0x6f bytes (highest member seen); allocation sites disagree or are absent
#endif
