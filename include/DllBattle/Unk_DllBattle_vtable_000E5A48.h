// typeinfer: was generated; edited by hand since, no longer regenerated (g6t3489: members from the constructor 0x000AD1A8)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5A48_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5A48_H

#include "types.h"
#include "DllBattle/BtlvUiWork.h"
#include "DllBattle/BtlFxLink.h"


// module DllBattle; vtable of 6 slots
// RTTI: btl::BtlvUiConvention
//   base btl::BtlvUiWork at +0x0
class Unk_DllBattle_vtable_000E5A48 : public Unk_iface_btl_BtlvUiWork {
public:
    inline Unk_DllBattle_vtable_000E5A48(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui);  // DllBattle/BtlvUiInit.h
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    void *m_c;
    Unk_DllBattle_FxLink m_10;
    u8 m_c0;  // +0xc0, 3 fn
    u8 unk_C1[0x3];
    u32 m_c4;  // +0xc4, 1 fn
    u32 m_c8;  // +0xc8, 1 fn
    u32 m_cc;  // +0xcc, 1 fn
    u8 m_d0;
    u8 m_d1;
    s32 m_d4;  // +0xd4, 1 fn
    u32 m_d8;  // +0xd8, 1 fn
    u8 m_dc;  // +0xdc, 1 fn
};

// 32-bit layout: at least 0xdd bytes (highest member seen); allocation sites disagree or are absent
#endif
