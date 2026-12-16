// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000079FC_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000079FC_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"


// module DllPoke3Select; vtable of 14 slots
// RTTI: app::poke3select::upper::View; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::poke3select::upper::PokeModel::Listener at +0x74
// secondary vptr at +0x74 (vtable DllPoke3Select:00007A3C, 2 slots)
class Unk_DllPoke3SelectVtable_000079FC : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllPoke3SelectVtable_000079FC();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    u8 unk_B6[0x32];
    f32 m_e8;  // +0xe8, 1 fn
    u32 m_ec;  // +0xec, 1 fn
    u32 m_f0;  // +0xf0, 3 fn
};

// 32-bit layout: at least 0xf4 bytes (highest member seen); allocation sites disagree or are absent
#endif
