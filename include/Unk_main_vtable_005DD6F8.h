// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD6F8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD6F8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD6F8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: gfl::fs::ArcFile
class Unk_main_vtable_005DD6F8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x8];
    Unk_main_vtable_005DD6F8_Poly *m_c;  // +0xc, 1 fn, slots called 0x4
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, 1 fn
    u8 unk_1C[0x8];
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x4];
    u32 m_2c;  // +0x2c, 1 fn
    u8 unk_30[0xc];
    void * m_3c;  // +0x3c, 1 fn
    Unk_main_vtable_005DD6F8_Poly *m_40;  // +0x40, 1 fn, slots called 0x4
    u8 unk_44[0x18];
    u32 m_5c;  // +0x5c, 1 fn
    u8 unk_60[0x8];
    u32 m_68;  // +0x68, 1 fn
    u8 unk_6C[0x8];
    u32 m_74;  // +0x74, 1 fn
};

// 32-bit layout: at least 0x78 bytes (highest member seen); allocation sites disagree or are absent
#endif
