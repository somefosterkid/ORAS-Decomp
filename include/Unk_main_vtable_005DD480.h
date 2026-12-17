#ifndef UNK_MAIN_VTABLE_005DD480_H
#define UNK_MAIN_VTABLE_005DD480_H

#include "types.h"

// 2 slots; cleared u32 at 0x10
class Unk_main_vtable_005DD480 {
public:
    virtual ~Unk_main_vtable_005DD480();
    Unk_main_vtable_005DD480();
    u32 m_4;  // typeinfer: +0x4, 1 fn
    u8 unk_8[0x4];
    void * m_c;  // typeinfer: +0xc, 1 fn
    u32 m_10;
};

#endif
