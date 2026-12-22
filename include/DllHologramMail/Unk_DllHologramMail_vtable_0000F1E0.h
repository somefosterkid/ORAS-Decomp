// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F1E0_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F1E0_H

#include "types.h"
#include "iface/Unk_iface_app_hologrammail_NetworkParentViewListener.h"
#include "iface/Unk_iface_gflnet_boss_BossEventListener.h"


// module DllHologramMail; vtable of 17 slots
// RTTI: ...::NetworkBossLoader
//   base (long name, see classgraph.json) at +0x0
//   base ...::BossEventListener at +0x4
// secondary vptr at +0x4 (vtable DllHologramMail:0000F22C, 9 slots)
class Unk_DllHologramMail_vtable_0000F1E0 : public Unk_iface_app_hologrammail_NetworkParentViewListener, public Unk_iface_gflnet_boss_BossEventListener {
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
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    void * m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    void * m_14;  // +0x14, 3 fn
    void * m_18;  // +0x18, 2 fn
    u8 m_1c;  // +0x1c, 4 fn
    u8 unk_1D[0x3];
    void * m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u8 m_28;  // +0x28, 1 fn
    u8 m_29;  // +0x29, 1 fn
    u8 m_2a;  // +0x2a, 2 fn
    u8 unk_2B[0x1];
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30[20];  // +0x30, landlint_m2c owner fold
    u16 m_80;  // +0x80, 2 fn
    u16 m_82;  // +0x82, 1 fn
    u16 m_84;  // +0x84, 1 fn
    u16 m_86;  // +0x86, 1 fn
    u8 m_88;  // +0x88, 1 fn
};

// 32-bit layout: at least 0x89 bytes (highest member seen); allocation sites disagree or are absent
#endif
