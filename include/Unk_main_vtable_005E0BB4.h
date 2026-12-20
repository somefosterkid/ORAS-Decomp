// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0BB4_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0BB4_H

#include "types.h"


class Unk_main_vtable_005DAE24;

// module code.bin; vtable of 6 slots
// RTTI: savedata::MYITEM
//   base ...::SaveDataInterface at +0x0
class Unk_main_vtable_005E0BB4 {
public:
    Unk_main_vtable_005E0BB4();  // ctor code.bin:00463894
    virtual ~Unk_main_vtable_005E0BB4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0xb90];
    u32 m_b94;  // +0xb94, 1 fn
    u32 m_b98;  // +0xb98, 1 fn
    u32 m_b9c;  // +0xb9c, 1 fn
    u32 m_ba0;  // +0xba0, 1 fn
    u32 m_ba4;  // +0xba4, 1 fn
    Unk_main_vtable_005DAE24 *m_ba8;  // +0xba8, 2 fn  // fieldinfer: was u32, 3 fn (asm)
};

// 32-bit layout: at least 0xbac bytes (highest member seen); allocation sites disagree or are absent
#endif
