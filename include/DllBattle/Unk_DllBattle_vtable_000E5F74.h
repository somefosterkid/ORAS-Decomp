// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5F74_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5F74_H

#include "types.h"
#include "Unk_Tiny65.h"
#include "main/Unk_0014D580.h"
#include "iface/Unk_iface_btl_app_IWazaList.h"
#include "DllBattle/Sheet0034CE9C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5F74_Poly {
    virtual void vf0();
    virtual ~Unk_DllBattle_vtable_000E5F74_Poly();  // slots 1,2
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
// RTTI: btl::app::WazaList
//   base btl::app::IWazaList at +0x0
class Unk_DllBattle_vtable_000E5F74 : public Unk_DllBattle_vtable_000E5E8C {
public:
    //softfp-evidence: the callers move the position in r3 and stack words; DllBattle:00057FA8 loads it with vldmia
    __softfp Unk_DllBattle_vtable_000E5F74(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos);
    virtual ~Unk_DllBattle_vtable_000E5F74();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3, s32 a4, s32 a5, s32 a6);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u8 unk_CC[0x4];
    Unk_DllBattle_vtable_000E5F74_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    void * m_d4;  // +0xd4, 1 fn
    u32 m_d8;  // +0xd8, 1 fn
    u8 m_dc;  // +0xdc, 2 fn
    u8 m_dd;  // +0xdd, 1 fn
    u8 unk_DE[0x2];
    Unk_0014D580 *m_e0;  // +0xe0, 6 fn
    u32 m_e4;  // +0xe4, 2 fn
    Unk_main_Sheet0034CE9C *m_e8;  // +0xe8, 5 fn, slots called 0x4
    Unk_Tiny65_E *m_ec;  // +0xec, 4 fn
    u8 m_f0;  // +0xf0, 2 fn
    u8 m_f1;  // +0xf1, 2 fn
    u8 m_f2;  // +0xf2, 2 fn
};

// 32-bit layout: at least 0xf3 bytes (highest member seen); allocation sites disagree or are absent
#endif
