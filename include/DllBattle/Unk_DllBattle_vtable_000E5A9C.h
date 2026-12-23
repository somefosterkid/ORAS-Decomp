// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5A9C_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5A9C_H

#include "types.h"
#include "iface/Unk_iface_btl_app_IPosSelect2.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "Unk_Tiny65.h"
#include "main/Unk_0014D580.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "DllField/Unk_DllField_Misc3.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"

u32 sub_004C69D4(void* a, void* b, u32 c);

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5A9C_Poly {
    virtual ~Unk_DllBattle_vtable_000E5A9C_Poly();  // slots 0,1 (D1,D0)
};

// module DllBattle; vtable of 7 slots
// RTTI: btl::app::PosSelect2
//   base btl::app::IPosSelect2 at +0x0
class Unk_DllBattle_vtable_000E5A9C : public Unk_iface_btl_app_IPosSelect2 {
public:
    //softfp-evidence: the callers move the position in r3 and stack words; DllBattle:00057FA8 loads it with vldmia
    __softfp Unk_DllBattle_vtable_000E5A9C(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos);
    virtual ~Unk_DllBattle_vtable_000E5A9C();
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    void Begin();
    Unk_0014D580 *m_e8;  // +0xe8, 6 fn
    u32 m_ec;  // +0xec, 2 fn
    Unk_main_Sheet0034CE9C *m_f0;  // +0xf0, 5 fn, slots called 0x4
    Unk_Tiny65_E *m_f4;  // +0xf4, 3 fn
    u8 m_f8;  // +0xf8, 2 fn
    u8 m_f9;  // +0xf9, 2 fn
    u8 m_fa;  // +0xfa, 2 fn
};

// 32-bit layout: at least 0xfb bytes (highest member seen); allocation sites disagree or are absent
#endif
