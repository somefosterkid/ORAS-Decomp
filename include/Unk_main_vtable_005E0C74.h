// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0C74_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0C74_H

#include "types.h"


// module code.bin; vtable of 6 slots
// RTTI: savedata::GameSync
//   base ...::SaveDataInterface at +0x0
class Unk_main_vtable_005E0C74 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual u32 vf4();  // slot 4: size of the block
    virtual void vf5();  // slot 5
    u8 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u8 unk_5[0x3];
    struct Unk_GameSyncEntry {
        s16 m_0;   // species
        s16 m_2;   // form
    } m_8[100];
    u32 m_198;  // +0x198, 2 fn
    u8 unk_19C[0x4];
    union { u32 m_1a0; u8 m_1a0b[4]; };  // +0x1a0: a date, stored as bytes
    union { u32 m_1a4; u8 m_1a4b[4]; };  // +0x1a4
    u16 m_1a8;  // +0x1a8, 1 fn
    u8 unk_1AA[0x5a];
    union { u32 m_204; u8 m_204b[4]; };  // +0x204: the saved date
    u32 m_208;  // +0x208, 1 fn
    u8 unk_20C[0x4];
    u32 m_210;  // +0x210, 1 fn
    u32 m_214;  // +0x214, 1 fn
};

// 32-bit layout: at least 0x218 bytes (highest member seen); allocation sites disagree or are absent
#endif
