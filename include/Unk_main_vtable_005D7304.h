// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7304_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7304_H

#include "types.h"
#include "Unk_main_RootObject.h"


class Unk_main_vtable_005DDC08;

// module code.bin; vtable of 2 slots
// RTTI: ...::SessionDescription
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D7304 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005D7304();  // slots 0,1
    Unk_main_vtable_005DDC08 *m_4;  // +0x4, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    void * m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, classgrow: game access sites
    u8 m_18;  // +0x18, classgrow: game access sites
    u8 unk_19[0x3];
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
