// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC270_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC270_H

#include "types.h"


class Unk_main_vtable_005DADA0;

// module code.bin; vtable of 6 slots
// RTTI: ...::RomSoundArchive
//   base ...::FsSoundArchiveBase at +0x0
class Unk_main_vtable_005DC270 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0x4];
    u8 m_c;  // +0xc, 1 fn
    u8 m_d;  // +0xd, 1 fn
    u8 unk_E[0x112];
    Unk_main_vtable_005DADA0 *m_120;  // +0x120, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_124[0x68];
    u32 m_18c;  // +0x18c, 1 fn
    u8 m_190;  // +0x190, 3 fn
    s8 m_191;  // +0x191, 1 fn
};

// 32-bit layout: at least 0x192 bytes (highest member seen); allocation sites disagree or are absent
#endif
