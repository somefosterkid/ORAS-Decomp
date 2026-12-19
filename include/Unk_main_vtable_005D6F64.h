// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D6F64_H
#define INCLUDE_UNK_MAIN_VTABLE_005D6F64_H

#include "types.h"
#include "iface/Unk_iface_nn_nex_DOFilter.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::IsAKindOfDOFilter
//   base nn::nex::DOFilter at +0x0
class Unk_main_vtable_005D6F64 : public Unk_iface_nn_nex_DOFilter {
public:
    Unk_main_vtable_005D6F64();  // ctor code.bin:00237CF4 code.bin:0025DD48
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 2 fn
    s8 m_10;  // +0x10, 2 fn
    u8 unk_11[0x3];
    u32 m_14;  // +0x14, 2 fn
    u8 unk_18[0xa];
    u8 m_22;  // fieldinfer: +0x22, 1 fn (asm)
    u8 unk_23[0x1d];
    u32 m_40;  // +0x40, classgrow: game access sites
    u8 unk_44[0x28];
    u32 m_6c;  // +0x6c, classgrow: game access sites
    u8 unk_70[0xc];
    u32 m_7c;  // +0x7c, classgrow: game access sites
    u32 m_80;  // +0x80, classgrow: game access sites
    u32 m_84;  // +0x84, classgrow: game access sites
    u32 m_88;  // +0x88, classgrow: game access sites
    u32 m_8c;  // +0x8c, classgrow: game access sites
    u32 m_90;  // +0x90, classgrow: game access sites
    u32 m_94;  // +0x94, classgrow: game access sites
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
