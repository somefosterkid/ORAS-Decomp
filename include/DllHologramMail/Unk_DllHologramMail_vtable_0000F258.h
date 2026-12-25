// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F258_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F258_H

#include "types.h"


// module DllHologramMail; vtable of 21 slots
// RTTI: ...::NetworkBossUpdater
//   base (long name, see classgraph.json) at +0x0
//   base ...::BossEventListener at +0x4
//   base ...::WifiConnectListener at +0x8
// secondary vptr at +0x4 (vtable DllHologramMail:0000F2B4, 9 slots)
// secondary vptr at +0x8 (vtable DllHologramMail:0000F2E0, 4 slots)
struct Unk_DllHologramMail_F258_Base0 {
    virtual void vf0();
};
struct Unk_DllHologramMail_F258_Base4 {
    virtual void vfB4();
};
struct Unk_DllHologramMail_F258_Base8 {
    virtual void vfB8();
};
class Unk_DllHologramMail_vtable_0000F258 : public Unk_DllHologramMail_F258_Base0,
                                            public Unk_DllHologramMail_F258_Base4,
                                            public Unk_DllHologramMail_F258_Base8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1, u32 a2);  // slot 10 (parameters: lower bound from code)
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1, u32 a2, u32 a3);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    virtual void vf17();  // slot 17
    virtual void vf18(u32 a1, u32 a2);  // slot 18 (parameters: lower bound from code)
    virtual void vf19();  // slot 19
    virtual void vf20();  // slot 20
    u8 unk_C[0x8];
    void * m_14;  // +0x14, 3 fn
    u8 unk_18[0x8];
    void * m_20;  // +0x20, 6 fn
    void * m_24;  // +0x24, 4 fn
    u8 m_28;  // +0x28, 9 fn
    u8 m_29;  // +0x29, 4 fn
    u8 m_2a;  // +0x2a, 1 fn
    u8 m_2b;  // +0x2b, 1 fn
    u8 m_2c;  // +0x2c, 1 fn
    u8 unk_2D[0x3];
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u8 m_38;  // +0x38, landlint_m2c owner fold
    u8 unk_39[0xff];
    u8 m_138;  // +0x138, 2 fn
    u8 m_139;  // +0x139, 1 fn
    u8 unk_13A[0x2];
    u32 m_13c;  // +0x13c, 2 fn
    void * m_140;  // +0x140, 2 fn
    u8 m_144;  // +0x144, 4 fn
};

// 32-bit layout: at least 0x145 bytes (highest member seen); allocation sites disagree or are absent
#endif
