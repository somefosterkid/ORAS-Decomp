#ifndef UNK_MAIN_VTABLE_005DD408_H
#define UNK_MAIN_VTABLE_005DD408_H

#include "types.h"

#include "Unk_main_Owned.h"

// owns one object (m_8) and destroys it in its destructor
class Unk_main_vtable_005DD408 {
public:
    virtual ~Unk_main_vtable_005DD408();

    u32 m_4;
    Unk_main_Owned *m_8;
    u32 m_c;  // typeinfer: +0xc, 1 fn
    u32 m_10;  // typeinfer: +0x10, 1 fn
    f32 m_14;  // typeinfer: +0x14, 1 fn
    u32 m_18;  // typeinfer: +0x18, 1 fn
    u8 unk_1C[0x20];
    u32 m_3c;  // typeinfer: +0x3c, 1 fn
    u8 m_40;  // typeinfer: +0x40, 1 fn
    u8 m_41;  // typeinfer: +0x41, 1 fn
    u8 unk_42[0x6];
    u32 m_48;  // typeinfer: +0x48, 1 fn
    u32 m_4c;  // typeinfer: +0x4c, 1 fn
};

#endif
