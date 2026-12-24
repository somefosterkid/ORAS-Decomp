// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030A34_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030A34_H

#include "types.h"
#include "DllSangoZukan/ZukanParadeSys.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSangoZukan_vtable_00030A34_Poly {
    virtual ~Unk_DllSangoZukan_vtable_00030A34_Poly();  // slots 0,1 (D1,D0)
};

// module DllSangoZukan; vtable of 3 slots
// RTTI: ...::PokeParadeSys
class Unk_DllSangoZukan_vtable_00030A34 {
public:
    virtual ~Unk_DllSangoZukan_vtable_00030A34();  // slots 0,1
    virtual void vf2();  // slot 2

    ZukanParadeEntry *FindFreeEntry() {
        for (s32 i = 0; i < (s32)m_c; i++) {
            ZukanParadeEntry *e = &m_48[i];
            if (e->m_28 == 0 && e->m_29 == 0) {
                return e;
            }
        }
        return 0;
    }
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x4];
    void *m_18;  // +0x18, 1 fn
    void * m_1c;  // +0x1c, 1 fn
    void *m_20;  // +0x20, classgrow: game access sites
    void * m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u8 m_2c;  // +0x2c, 1 fn
    u8 unk_2D[0x3];
    void *m_30;  // +0x30, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    void *m_34;  // +0x34, 1 fn
    Unk_DllSangoZukan_vtable_00030A34_Poly *m_38;  // +0x38, 1 fn, slots called 0x4
    Unk_DllSangoZukan_vtable_00030A34_Poly *m_3c;  // +0x3c, 1 fn, slots called 0x4
    void *m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    ZukanParadeEntry *m_48;  // +0x48, array of m_c entries
    void *m_4c;  // +0x4c, 2 fn
    ZukanParadeList *m_50;  // +0x50, the mons still waiting
    u8 m_54;  // +0x54, 1 fn
};

// 32-bit layout: at least 0x55 bytes (highest member seen); allocation sites disagree or are absent
#endif
