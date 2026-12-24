// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC848_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC848_H

#include "types.h"
#include "main/Unk_main_vtable_005DC398.h"
#include "main/Unk_sub_main_003346EC.h"


// module code.bin; vtable of 13 slots
// RTTI: ...::WaveSound
//   base ...::BasicSound at +0x0 (Unk_main_vtable_005DC398)
class Unk_main_vtable_005DC848 : public Unk_main_vtable_005DC398 {
public:
    virtual ~Unk_main_vtable_005DC848();  // slots 1,2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    u8 unk_9C[0x2];
    u8 m_9e;  // +0x9e, 1 fn
    u8 unk_9F[0xd];
    u32 m_ac;  // +0xac, classgrow: game access sites
    u8 unk_B0[0xc];
    u32 m_bc;  // +0xbc, 1 fn
    u32 m_c0;  // +0xc0, 1 fn
    f32 m_c4;  // +0xc4, 1 fn
    f32 m_c8;  // +0xc8, 1 fn
    f32 m_cc;  // +0xcc, 1 fn
    f32 m_d0;  // +0xd0, 1 fn
    f32 m_d4;  // +0xd4, 1 fn
    f32 m_d8;  // +0xd8, 1 fn
    f32 m_dc;  // +0xdc, 1 fn
    f32 m_e0;  // +0xe0, 1 fn
    f32 m_e4;  // +0xe4, 1 fn
    u8 unk_E8[0x2c];
    u32 m_114;  // +0x114, 2 fn
    void * m_118;  // +0x118, 2 fn
    u8 m_11c;  // +0x11c, 2 fn
    u8 m_11d;  // +0x11d, 3 fn
    u8 unk_11E[0x2];
    Unk_sub_main_003346EC m_member120;  // +0x120
    u8 unk_121[0x9f];
    u8 m_1c0;  // +0x1c0, 1 fn
};

// 32-bit layout: at least 0x1c1 bytes (highest member seen); allocation sites disagree or are absent
#endif
