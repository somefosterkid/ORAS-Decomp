// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000079FC_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000079FC_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_poke3select_upper_PokeModel_Listener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPoke3SelectVtable_000079FC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3();
};

// module DllPoke3Select; vtable of 14 slots
// RTTI: ...::View
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::Listener at +0x74
// secondary vptr at +0x74 (vtable DllPoke3Select:00007A3C, 2 slots)
class Unk_DllPoke3SelectVtable_000079FC : public Unk_main_vtable_005DCCE8, public Unk_iface_app_poke3select_upper_PokeModel_Listener {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPoke3SelectVtable_000079FC();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    void * m_78;  // +0x78, 1 fn
    u32 m_7c;  // +0x7c, 1 fn
    void * m_80;  // +0x80, 1 fn
    u8 unk_84[0xc];
    Unk_DllPoke3SelectVtable_000079FC_Poly *m_90;  // +0x90, 2 fn, slots called 0x4
    u8 unk_94[0x8];
    Unk_DllPoke3SelectVtable_000079FC_Poly *m_9c;  // +0x9c, 2 fn, slots called 0x4
    Unk_DllPoke3SelectVtable_000079FC_Poly *m_a0;  // +0xa0, 3 fn, slots called 0x4
    u8 unk_A4[0x11];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x32];
    f32 m_e8;  // +0xe8, 1 fn
    u32 m_ec;  // +0xec, 1 fn
    u32 m_f0;  // +0xf0, 3 fn
};

// 32-bit layout: at least 0xf4 bytes (highest member seen); allocation sites disagree or are absent
#endif
