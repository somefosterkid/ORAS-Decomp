// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EF60_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EF60_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllHologramMail_vtable_0000EF60_Poly {
    virtual ~Unk_DllHologramMail_vtable_0000EF60_Poly();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};


// module DllHologramMail; vtable of 2 slots
// RTTI: ...::PersonManager
class Unk_DllHologramMail_vtable_0000EF60 {
public:
    virtual ~Unk_DllHologramMail_vtable_0000EF60();  // slots 0,1
    void sub_00003B5C();
    u8 unk_4[0x4];
    void * m_8;  // +0x8, 1 fn
    u8 unk_C[0x10];
    u32 m_1c;  // +0x1c, classgrow: game access sites
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0x3];
    void *m_24;  // +0x24, classgrow: game access sites
    Unk_DllHologramMail_vtable_0000EF60_Poly *m_28;  // +0x28, 1 fn, slots called 0x4
    Unk_DllHologramMail_vtable_0000EF60_Poly *m_2c;  // +0x2c, 1 fn, slots called 0x4
    Unk_DllHologramMail_vtable_0000EF60_Poly **m_30;  // pairs (object, data)  // +0x30, 1 fn
    Unk_DllHologramMail_vtable_0000EF60_Poly *m_34;  // +0x34, 1 fn, slots called 0x4,0x10
};

// 32-bit layout: at least 0x38 bytes (highest member seen); allocation sites disagree or are absent
#endif
