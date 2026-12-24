// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F184_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F184_H

#include "types.h"
#include "iface/Unk_iface_app_hologrammail_NetworkParentViewListener.h"
#include "iface/Unk_iface_xy_system_event_SystemEventListener.h"
struct Unk_DllHologramMail_vtable_0000F184_C;


// module DllHologramMail; vtable of 11 slots
// RTTI: ...::NetworkBossConfig
//   base (long name, see classgraph.json) at +0x0
//   base ...::SystemEventListener at +0x4
// secondary vptr at +0x4 (vtable DllHologramMail:0000F1B8, 8 slots)
class Unk_DllHologramMail_vtable_0000F184 : public Unk_iface_app_hologrammail_NetworkParentViewListener, public Unk_iface_xy_system_event_SystemEventListener {
public:
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound of the slot family)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    u32 m_8;  // +0x8, 1 fn
    Unk_DllHologramMail_vtable_0000F184_C *m_c;  // +0xc, 2 fn
    u8 unk_10[0x8];
    u8 m_18;  // +0x18, 3 fn
    u8 unk_19[0x7];
    u32 m_20;  // +0x20, 1 fn
    u8 m_24;  // +0x24, 1 fn
    u8 unk_25[0x3];
    u32 m_28;  // +0x28, 1 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
