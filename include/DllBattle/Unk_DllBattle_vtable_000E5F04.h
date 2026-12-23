// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5F04_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5F04_H

#include "types.h"
#include "iface/Unk_iface_btl_app_IPPSelect.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "Unk_Tiny65.h"
#include "main/Unk_0014D580.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5F04_Poly {
    virtual ~Unk_DllBattle_vtable_000E5F04_Poly();  // slots 0,1 (D1,D0)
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
// RTTI: btl::app::PPSelect
//   base btl::app::IPPSelect at +0x0
class Unk_DllBattle_vtable_000E5F04 : public Unk_iface_btl_app_IPPSelect {
public:
    //softfp-evidence: the callers move the position in r3 and stack words; DllBattle:00057FA8 loads it with vldmia
    __softfp Unk_DllBattle_vtable_000E5F04(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos);
    virtual ~Unk_DllBattle_vtable_000E5F04();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    Unk_0014D580 *m_dc;  // +0xdc, 6 fn
    u32 m_e0;  // +0xe0, 2 fn
    Unk_main_Sheet0034CE9C *m_e4;  // +0xe4, 4 fn, slots called 0x4
    Unk_Tiny65_E *m_e8;  // +0xe8, 4 fn
    u8 m_ec;  // +0xec, 2 fn
    u8 m_ed;  // +0xed, 2 fn
    u8 m_ee;  // +0xee, 2 fn
};

// 32-bit layout: at least 0xef bytes (highest member seen); allocation sites disagree or are absent
#endif
