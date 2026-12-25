// typeinfer: was generated; edited by hand since, no longer regenerated (g6t3489: members from the constructor 0x000AD1A8)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E52F4_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E52F4_H

#include "types.h"
#include "DllBattle/BtlvUiWork.h"
#include "DllBattle/BtlFxLink.h"


// module DllBattle; vtable of 6 slots
// RTTI: btl::BtlvUiTokWin
//   base btl::BtlvUiWork at +0x0
class Unk_DllBattle_vtable_000E52F4 : public Unk_iface_btl_BtlvUiWork {
public:
    Unk_DllBattle_vtable_000E52F4(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui) : Unk_iface_btl_BtlvUiWork(view, ui) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    Unk_DllBattle_FxLink m_c;
    u8 m_bc;  // +0xbc, 1 fn
    union {
        u8 m_bdSide[2];  // +0xbd: by side (0x00077CD0)
        struct {
            u8 m_bd;  // +0xbd, 1 fn
            u8 m_be;  // +0xbe, 1 fn
        };
    };
    u8 m_bf;  // +0xbf, 1 fn
    u8 m_c0;  // +0xc0, 1 fn
};

// 32-bit layout: at least 0xc1 bytes (highest member seen); allocation sites disagree or are absent
#endif
