// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5AE4_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5AE4_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"


// module DllBattle; vtable of 9 slots
// RTTI: btl::app::IWazaSelect
//   base btl::app::AppBase at +0x0
class Unk_DllBattle_vtable_000E5AE4 : public Unk_DllBattle_vtable_000E5E8C {
public:
    // slots 0,1: the destructor (inherited)
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u8 a1);  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_CC[0x4];
    Unk_DllBattle_vtable_000E5E8C_Part *m_d0;  // +0xd0
    union {
        u32 m_d4;
        u8 m_d4b[4];
    };
    union {
        u32 m_d8;
        u8 m_d8b[4];
    };
    u32 m_dc;
    u16 m_e0;
    u8 m_e2;  // signed in SingleWazaSelect's readers
    u8 m_e3;
    u8 unk_E4;
    s8 m_e5;
    u8 unk_E6[0x2];
};

// 32-bit layout: 0xe8 bytes (BallIcon of the derived classes follows)
#endif
