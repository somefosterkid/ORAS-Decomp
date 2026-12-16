// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCONFIG_VTABLE_000045E4_H
#define INCLUDE_UNK_DLLCONFIG_VTABLE_000045E4_H

#include "types.h"
#include "DllConfig/Unk_DllConfig_vtable_0000463C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllConfig_vtable_000045E4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module DllConfig; vtable of 3 slots
// RTTI: ...::SettingList
//   base app::config::IDrawer at +0x0 (Unk_DllConfig_vtable_0000463C)
//   base app::util::LytUtil at +0x8
//   base app::util::Controller at +0x10 (Unk_main_vtable_005DD470)
// secondary vptr at +0x10 (vtable DllConfig:000045F8, 2 slots)
class Unk_DllConfig_vtable_000045E4 : public Unk_DllConfig_vtable_0000463C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x4];
    void * m_18;  // +0x18, 1 fn
    Unk_DllConfig_vtable_000045E4_Poly *m_1c;  // +0x1c, 3 fn, slots called 0x4
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
