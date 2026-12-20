#ifndef UNK_DLLUSSECRETBASE_VTABLE_00012494_H
#define UNK_DLLUSSECRETBASE_VTABLE_00012494_H
#include "types.h"
#include "Vec3.h"

// an owned part: deleted through its virtual destructor (vtable slot 1, the deleting destructor)
class Unk_SBPart {
public:
    virtual ~Unk_SBPart();
};

class Unk_DllUSSecretBase_vtable_00012494 {
public:
    Unk_DllUSSecretBase_vtable_00012494();  // a constructor, DllUSSecretBase:00001694: it reads nothing but this (ctors.csv)
    virtual ~Unk_DllUSSecretBase_vtable_00012494();
    void clear();   // DllUSSecretBase:0x81C8: deletes the parts, resets the state (the destructor's body)
    u8 m_4;  // typeinfer: +0x4, 1 fn
    u8 unk_5[0x3];
    u32 m_8;
    Vec3 m_c;
    f32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    f32 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    f32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u8 unk_24[0xc];
    u16 m_30;
    u16 m_32;
    Unk_SBPart *m_34;
    Unk_SBPart *m_38;
    Unk_SBPart *m_3c[3];
    u32 m_48;
    u8 unk_4C[0x50];
    void *m_9c;  // fieldinfer: +0x9c, 5 fn (asm)
    u32 m_a0;  // typeinfer: +0xa0, 1 fn
    u32 m_a4;  // typeinfer: +0xa4, 1 fn
    u32 m_a8;  // typeinfer: +0xa8, 1 fn
    u8 unk_AC[0xc];
};

#endif
