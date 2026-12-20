// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0DE8_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0DE8_H

#include "types.h"
struct SaveBlock;


// module code.bin; vtable of 6 slots
// RTTI: savedata::Situation
//   base ...::SaveDataInterface at +0x0
class Unk_main_vtable_005E0DE8 {
public:
    virtual ~Unk_main_vtable_005E0DE8();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5
    SaveBlock *m_block;  // +0x4
    u8 unk_8[0xde];
    u8 m_e6;  // typeinfer: +0xe6, 2 fn
    u8 unk_E7[0x3];
    u16 m_ea;  // +0xea, 1 fn
    u32 m_ec;  // fieldinfer: +0xec, 1 fn (asm)
    u16 m_f0;  // fieldinfer: +0xf0, 1 fn (asm)
    u16 m_f2;  // fieldinfer: +0xf2, 1 fn (asm)
    u8 unk_F4[0x5a];
    u16 m_14e;  // typeinfer: +0x14e, 1 fn
    u8 m_150;  // typeinfer: +0x150, 2 fn
    u8 m_151;  // typeinfer: +0x151, 1 fn
    u8 unk_152[0x1];
    u8 m_153;  // typeinfer: +0x153, 1 fn
    u8 unk_154[0xd9c];
    u32 m_ef0;  // +0xef0, 1 fn
};

// 32-bit layout: at least 0xef4 bytes (highest member seen); allocation sites disagree or are absent
#endif
