// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D4CC8_H
#define INCLUDE_UNK_MAIN_VTABLE_005D4CC8_H

#include "types.h"
#include "main/Unk_main_vtable_005D4C80.h"


// module code.bin; vtable of 7 slots
// RTTI: (long name, see classgraph.json)
//   base nn::fnd::ExpHeapBase at +0x0 (Unk_main_vtable_005D4C80)
//   base ...::LockObject at +0x0
class Unk_main_vtable_005D4CC8 : public Unk_main_vtable_005D4C80 {
public:
    Unk_main_vtable_005D4CC8();  // ctor code.bin:004FF468
    virtual ~Unk_main_vtable_005D4CC8();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x38];
    u32 m_54;  // +0x54, classgrow: game access sites
};

// 32-bit layout: at least 0x58 bytes (highest member seen); allocation sites disagree or are absent
#endif
