// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_DLLCONTESTPHOTO_VTABLE_00003398_H
#define INCLUDE_UNK_DLLCONTESTPHOTO_VTABLE_00003398_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"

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

// SaveInterface: the second base at +0x20 (its name is RTTI's, the members are guesses)
struct Unk_DllContestPhoto_SaveInterface {
    virtual void Save0();
    virtual void Save1();
    virtual void Save2();
    u32 m_4;  // +0x24
    void * m_8;  // +0x28
    u8 m_c;  // +0x2c
};

// module DllContestPhoto; vtable of 12 slots
// RTTI: contest::PhotoProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
//   base ...::SaveInterface at +0x20
// secondary vptr at +0x20 (vtable DllContestPhoto:000033D0, 3 slots)
class Unk_DllContestPhoto_vtable_00003398 : public Unk_main_vtable_005D4794, public Unk_DllContestPhoto_SaveInterface {
public:
    virtual ~Unk_DllContestPhoto_vtable_00003398();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    Unk_main_vtable_005DD490 m_30;  // +0x30, destroyed by the destructor (code.bin:003612E8)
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
