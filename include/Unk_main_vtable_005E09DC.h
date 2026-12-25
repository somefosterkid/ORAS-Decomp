// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E09DC_H
#define INCLUDE_UNK_MAIN_VTABLE_005E09DC_H

#include "types.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::ValidationSaveData
//   base ...::SaveDataInterface at +0x0
class Unk_main_vtable_005E09DC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual u32 vf4();  // slot 4: size of the data from +0x4
    virtual void vf5();  // slot 5
    u32 m_4;  // +0x4, 1 fn
    u16 m_8;  // +0x8, 1 fn
    u8 unk_A[2];
    u8 m_C[0x620];  // +0xC, the block 0x0045F848 writes
};

// 32-bit layout: at least 0xa bytes (highest member seen); allocation sites disagree or are absent
#endif
