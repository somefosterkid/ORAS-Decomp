// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF1C0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF1C0_H

#include "types.h"
#include "iface/Unk_iface_field_EventShopBuyCall_IState.h"


// module code.bin; vtable of 5 slots
// RTTI: ...::ThankYouState
//   base ...::IState at +0x0
class Unk_main_vtable_005DF1C0 : public Unk_iface_field_EventShopBuyCall_IState {
public:
    Unk_main_vtable_005DF1C0(Unk_main_vtable_005DF24C *event) : Unk_iface_field_EventShopBuyCall_IState(event) {}
    virtual ~Unk_main_vtable_005DF1C0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 m_8;  // +0x8, 1 fn
    u8 m_9;  // +0x9, 2 fn
    u8 unk_A[0xe];
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x240];
    u32 m_260;  // +0x260, 1 fn
    u8 unk_264[0x10];
    void * m_274;  // +0x274, 1 fn
};

// 32-bit layout: at least 0x278 bytes (highest member seen); allocation sites disagree or are absent
#endif
