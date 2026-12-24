// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5A78_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5A78_H

#include "types.h"
#include "iface/Unk_iface_btl_app_IPokeStatus.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "Unk_Tiny65.h"
#include "main/Unk_0014D580.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
class Unk_main_vtable_005DD154;  // classgrow: pointee of a member
struct Unk_DllBattle_vtable_000E5A78_Poly {
    virtual ~Unk_DllBattle_vtable_000E5A78_Poly();  // slots 0,1 (D1,D0)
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
// RTTI: btl::app::PokeStatus
//   base btl::app::IPokeStatus at +0x0
class Unk_DllBattle_vtable_000E5A78 : public Unk_iface_btl_app_IPokeStatus {
public:
    //softfp-evidence: the callers move the position in r3 and stack words; DllBattle:00057FA8 loads it with vldmia
    __softfp Unk_DllBattle_vtable_000E5A78(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos);
    virtual ~Unk_DllBattle_vtable_000E5A78();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    Unk_0014D580 *m_e0;  // +0xe0, 6 fn
    u32 m_e4;  // +0xe4, 2 fn
    Unk_main_Sheet0034CE9C *m_e8;  // +0xe8, 5 fn, slots called 0x4
    Unk_Tiny65_E *m_ec;  // +0xec, 4 fn
    u32 m_f0;  // +0xf0, landlint_m2c owner fold
    u8 m_f4;  // +0xf4, 2 fn
    u8 m_f5;  // +0xf5, 2 fn
    u8 m_f6;  // +0xf6, 2 fn
    u8 unk_F7[0x1];
    u8 m_f8;  // +0xf8, classgrow: game access sites
    u8 m_f9;  // +0xf9, classgrow: game access sites
    u8 unk_FA[0x2];
    u8 m_fc;  // +0xfc, classgrow: game access sites
    u8 unk_FD[0x3];
    u32 m_100;  // +0x100, classgrow: game access sites
    u8 unk_104[0x4];
    u32 m_108;  // +0x108, classgrow: game access sites
    u8 unk_10C[0x4];
    u32 m_110;  // +0x110, classgrow: game access sites
    u32 m_114;  // +0x114, classgrow: game access sites
    Unk_main_vtable_005DD154 *m_118;  // +0x118, classgrow: game access sites
    u32 m_11c;  // +0x11c, classgrow: game access sites
    u8 m_120;  // +0x120, classgrow: game access sites
    u8 m_121;  // +0x121, classgrow: game access sites
    u8 m_122;  // +0x122, classgrow: game access sites
    u8 m_123;  // +0x123, classgrow: game access sites
    u8 m_124;  // +0x124, classgrow: game access sites
    u8 unk_125[0x3];
    u32 m_128;  // +0x128, classgrow: game access sites
};

// 32-bit layout: at least 0xf7 bytes (highest member seen); allocation sites disagree or are absent
#endif
