// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D6618_H
#define INCLUDE_UNK_MAIN_VTABLE_005D6618_H

#include "types.h"


class Unk_main_vtable_005DDC08;

// module code.bin; vtable of 7 slots
// RTTI: ...::SelectionMaster
//   base nn::nex::SelectionCache at +0x0 (Unk_main_vtable_005D629C)
class Unk_main_vtable_005D6618 {
public:
    virtual ~Unk_main_vtable_005D6618();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    Unk_main_vtable_005DDC08 *m_4;  // +0x4, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    u8 unk_8[0x8];
    void * m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, classgrow: game access sites
    u8 unk_18[0x20];
    void * m_38;  // +0x38, 3 fn
    u8 unk_3C[0x8];  // DOSelections places these 0x44 bytes apart
};

// 32-bit layout: at least 0x3c bytes (highest member seen); allocation sites disagree or are absent
#endif
