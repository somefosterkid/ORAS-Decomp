// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5F78_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5F78_H

#include "types.h"
#include "Unk_main_RootObject.h"


class Unk_main_vtable_005DDC08;

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::BundlingPolicy
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D5F78 : public Unk_main_RootObject {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Unk_main_vtable_005DDC08 *m_4;  // +0x4, 2 fn  // fieldinfer: was u32, 4 fn (asm)
    u8 unk_8[0x8];
    void * m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, classgrow: game access sites
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
