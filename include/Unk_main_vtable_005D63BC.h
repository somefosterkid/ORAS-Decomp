// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D63BC_H
#define INCLUDE_UNK_MAIN_VTABLE_005D63BC_H

#include "types.h"


// module code.bin; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::ThreadVariableRoot at +0x0 (Unk_main_vtable_005D7358)
class Unk_main_vtable_005D63BC {
public:
    virtual ~Unk_main_vtable_005D63BC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 unk_18[0x28];
    void * m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u8 unk_48[0x8];
    void * m_50;  // +0x50, 4 fn
    u32 m_54;  // +0x54, 2 fn
};

// 32-bit layout: at least 0x58 bytes (highest member seen); allocation sites disagree or are absent
#endif
