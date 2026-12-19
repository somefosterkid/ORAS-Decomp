// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7358_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7358_H

#include "types.h"
#include "Unk_main_RootObject.h"


// module code.bin; vtable of 5 slots
// RTTI: ...::ThreadVariableRoot
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D7358 : public Unk_main_RootObject {
public:
    Unk_main_vtable_005D7358();  // ctor code.bin:0017ECB0
    virtual ~Unk_main_vtable_005D7358();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u32 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 unk_18[0xc];
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u8 unk_2C[0x14];
    void * m_40;  // +0x40, 2 fn
    u32 m_44;  // +0x44, 2 fn
    u8 unk_48[0x8];
    void * m_50;  // +0x50, 2 fn
    void * m_54;  // +0x54, 3 fn
    u32 m_58;  // +0x58, 1 fn
    u8 unk_5C[0x8];
    void * m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
};

// 32-bit layout: at least 0x6c bytes (highest member seen); allocation sites disagree or are absent
#endif
