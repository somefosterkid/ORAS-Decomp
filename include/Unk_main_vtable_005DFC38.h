// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFC38_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFC38_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFC38_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: ...::NexDataStoreClient
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DFC38 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005DFC38();  // slots 0,1
    u8 m_4;  // +0x4, 1 fn
    u8 m_5;  // +0x5, 1 fn
    u8 unk_6[0x6];
    Unk_main_vtable_005DFC38_Poly *m_c;  // +0xc, 1 fn, slots called 0x4,0x20
    u8 unk_10[0x4];
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    Unk_main_vtable_005DFC38_Poly *m_24;  // +0x24, 1 fn, slots called 0x4
    u8 unk_28[0x8];
    void * m_30;  // +0x30, 1 fn
    void * m_34;  // +0x34, 1 fn
    void * m_38;  // +0x38, 1 fn
    u8 unk_3C[0x4];
    Unk_main_vtable_005DFC38_Poly *m_40;  // +0x40, 1 fn, slots called 0x4
    void * m_44;  // +0x44, 1 fn
    u8 unk_48[0xf0];
    void *m_138;  // +0x138, classgrow: game access sites
    u8 unk_13C[0x64];
    void *m_1a0;  // +0x1a0, classgrow: game access sites
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
