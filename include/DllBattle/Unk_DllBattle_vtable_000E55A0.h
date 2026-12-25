// typeinfer: was generated; edited by hand since, no longer regenerated (g6t3489: members from the constructor 0x000AD1A8)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E55A0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E55A0_H

#include "types.h"
#include "DllBattle/BtlvUiWork.h"
#include "DllBattle/BtlFxLink.h"


// module DllBattle; vtable of 6 slots
// RTTI: btl::BtlvUiLvupWin
//   base btl::BtlvUiWork at +0x0
struct Unk_main_CueReader;
class Unk_DllBattle_vtable_000E55A0 : public Unk_iface_btl_BtlvUiWork {
public:
    Unk_DllBattle_vtable_000E55A0(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui) : Unk_iface_btl_BtlvUiWork(view, ui) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u32 m_c;
    Unk_DllBattle_FxLink m_10;
    Unk_main_CueReader **m_c0;
    u8 unk_C4[8];
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
