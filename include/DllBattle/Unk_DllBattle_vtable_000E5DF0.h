// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5DF0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5DF0_H

#include "types.h"
#include "Unk_Tiny65.h"
#include "main/Unk_0014D580.h"
#include "iface/Unk_iface_btl_app_IWazaInfo.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5DF0_Poly {
    virtual ~Unk_DllBattle_vtable_000E5DF0_Poly();  // slots 0,1 (D1,D0)
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);
};

// module DllBattle; vtable of 7 slots
// RTTI: ...::WazaWasureContestInfo
//   base btl::app::IWazaInfo at +0x0
class Unk_DllBattle_vtable_000E5DF0 : public Unk_iface_btl_app_IWazaInfo {
public:
    // DllBattle:00059CBC: the two parent heaps, the manager and the view (AppBase +0x1c, +0x20), the move slot, the entry (party member, move, flag), the message data, fromList
    Unk_DllBattle_vtable_000E5DF0(Unk_main_Heap *heap0, Unk_main_Heap *heap1, void *mgr, Unk_DllBattle_vtable_000E5E8C_Poly *view, u32 slot,
                                          const void **member, u16 waza, void *msg, s8 a8, u8 a9);
    virtual ~Unk_DllBattle_vtable_000E5DF0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    Unk_0014D580 *m_e0;  // +0xe0, 5 fn
    u32 m_e4;  // +0xe4, 2 fn
    Unk_DllBattle_vtable_000E5DF0_Poly *m_e8;  // +0xe8, 4 fn, slots called 0x4
    Unk_Tiny65_E *m_ec;  // +0xec, 4 fn
    u8 m_f0;  // +0xf0, 2 fn
    u8 m_f1;  // +0xf1, 2 fn
    u8 m_f2;  // +0xf2, 2 fn
    u8 m_f3;  // +0xf3, 2 fn
    void * m_f4;  // +0xf4, 1 fn
    u16 m_f8;  // +0xf8, 1 fn
    u8 unk_FA[0x2];
    u32 m_fc;  // +0xfc, 1 fn
    void *m_100;  // +0x100, the message data (passed to sub_DllBattle_000016B8)
    u8 m_104;  // +0x104, 1 fn
    u8 m_105;  // +0x105, 1 fn
    void *m_108;  // +0x108, the contest move data (DllBattle:00053794 makes and frees it)
};

// 32-bit layout: 0x10c bytes (allocated in DllBattle:00059570)
#endif
