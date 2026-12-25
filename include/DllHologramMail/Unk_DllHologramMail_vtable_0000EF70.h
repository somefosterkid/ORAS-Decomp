// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EF70_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EF70_H

#include "types.h"
#include "main/Unk_0014D580.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllHologramMail_vtable_0000EF70_Poly {
    virtual ~Unk_DllHologramMail_vtable_0000EF70_Poly();
};

struct Unk_DllHologramMail_vtable_0000EF70_Res {
    u8 m_00[4];
    u8 m_04;
    ~Unk_DllHologramMail_vtable_0000EF70_Res() { m_04 = 0; }
};

struct Unk_DllHologramMail_vtable_0000EF70_Item {
    u8 m_00[4];
};

// module DllHologramMail; vtable of 8 slots
// RTTI: ...::CameraBackGround
//   base ...::BackGround at +0x0
class Unk_DllHologramMail_vtable_0000EF70 {
public:
    virtual ~Unk_DllHologramMail_vtable_0000EF70();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    u32 m_4;  // +0x4, 2 fn
    void * m_8;  // +0x8, 1 fn
    Unk_DllHologramMail_vtable_0000EF70_Poly *m_c;  // +0xc, 1 fn, slots called 0x4
    u8 *m_10;  // +0x10, 2 fn
    void * m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18
    void* m_1c;  // +0x1c, 2 fn
    f32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    Unk_DllHologramMail_vtable_0000EF70_Res* m_2c;  // +0x2c, 2 fn
    void* m_30;  // +0x30, 1 fn
    Unk_DllHologramMail_vtable_0000EF70_Poly *m_34;  // +0x34, 2 fn, slots called 0x4
    u8 m_38;  // +0x38, 3 fn
    u8 m_39;  // +0x39, classgrow: game access sites
    u8 m_3a;  // +0x3a, 1 fn
    u8 unk_3B[0x1];
    Unk_DllHologramMail_vtable_0000EF70_Item* m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 2 fn
    Unk_0014D580 *m_44[2];  // +0x44
    Unk_DllHologramMail_vtable_0000EF70_Item* m_4c[2];  // +0x4c
};

// 32-bit layout: at least 0x4c bytes (highest member seen); allocation sites disagree or are absent
#endif
