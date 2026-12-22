// minimal class: what the destructor touches (tools/g6/fpclass.py); code.bin
#ifndef UNK_MAIN_VTABLE_005DAAC8_H
#define UNK_MAIN_VTABLE_005DAAC8_H

#include "types.h"
#include "Unk_main_vtable_005D6B90.h"

// nn::nex::qBuffer (RTTI): a reference counted byte buffer; the data block is freed through its hook
class Unk_main_vtable_005DAAC8 : public Unk_main_vtable_005D6B90 {
public:
    virtual ~Unk_main_vtable_005DAAC8();
    u8 m_8;  // typeinfer: +0x8, 2 fn
    u8 unk_9[0x3];
    void *m_c;  // typeinfer: +0xc, 4 fn  // fieldinfer: was u32, 9 fn (asm)
    u32 m_10;  // typeinfer: +0x10, 2 fn
    u32 m_14;  // typeinfer: +0x14, 2 fn
    u32 m_18;  // typeinfer: +0x18, 2 fn
    u32 m_1c;  // typeinfer: +0x1c, 2 fn
};

#endif
