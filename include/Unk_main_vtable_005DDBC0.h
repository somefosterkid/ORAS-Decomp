// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t4979), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDBC0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDBC0_H

#include "types.h"


// the pair at +0x74 the release clears
struct Unk_main_vtable_005DDBC0_Counts {
    u32 m_0;
    u32 m_4;
    void Clear() {
        m_0 = 0;
        m_4 = 0;
    }
};
// the header in front of the array m_7c points past
struct Unk_main_vtable_005DDBC0_Cookie {
    u32 m_0;
    u32 m_4;
};
// the object of m_84
struct Unk_main_vtable_005DDBC0_Table {
    u32 m_0;
    void *m_4;
};

// module code.bin; vtable of 2 slots
// RTTI: ...::H3dEnvironment
class Unk_main_vtable_005DDBC0 {
public:
    virtual ~Unk_main_vtable_005DDBC0();  // slots 0,1
    void * m_4;  // +0x4, 1 fn
    u32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u8 unk_C[0xc];
    u32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    u32 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u32 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    u32 m_28;  // fieldinfer: +0x28, 1 fn (asm)
    u8 m_2c;  // fieldinfer: +0x2c, 1 fn (asm)
    u8 m_2d;  // fieldinfer: +0x2d, 1 fn (asm)
    u8 unk_2E[0xa];
    u32 m_38;  // fieldinfer: +0x38, 2 fn (asm)
    u32 m_3c;  // fieldinfer: +0x3c, 2 fn (asm)
    u8 unk_40[0x34];
    Unk_main_vtable_005DDBC0_Counts m_74;  // +0x74
    Unk_main_vtable_005DDBC0_Cookie *m_7c;  // +0x7c, 1 fn
    u32 m_80;  // +0x80, 1 fn
    Unk_main_vtable_005DDBC0_Table *m_84;  // +0x84, 1 fn
    void **m_88;  // +0x88, 1 fn
    void ***m_8c;  // +0x8c, 1 fn
    void * m_90;  // +0x90, 1 fn
    u32 m_94;  // +0x94, 1 fn
};

// 32-bit layout: at least 0x98 bytes (highest member seen); allocation sites disagree or are absent
#endif
