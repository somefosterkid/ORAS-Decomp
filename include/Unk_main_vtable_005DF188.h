// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF188_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF188_H

#include "types.h"
#include "iface/Unk_iface_field_EventShopBuyCall_IState.h"


// module code.bin; vtable of 5 slots
// RTTI: ...::YesNoState
//   base ...::IState at +0x0
class Unk_main_vtable_005DF188 : public Unk_iface_field_EventShopBuyCall_IState {
public:
    Unk_main_vtable_005DF188(Unk_main_vtable_005DF24C *event, u8 a8) : Unk_iface_field_EventShopBuyCall_IState(event), m_8(a8), m_9(0) {}
    virtual ~Unk_main_vtable_005DF188();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 m_8;  // +0x8, 1: the money is short of two
    u8 m_9;  // +0x9, 2 fn
    u8 unk_A[0x2];
    u32 m_c;  // +0xc, 1 fn
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
