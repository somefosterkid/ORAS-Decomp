#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012994_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012994_H

#include "types.h"
#include "Unk_main_vtable_005DD480.h"
#include "Unk_main_vtable_005DD470.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_00012994_Poly {
    virtual void vf0();
    virtual void vf1();
};

// primary base (vptr at +0); the secondary bases Unk_main_vtable_005DD480 (+0xc) and Unk_main_vtable_005DD470 (+0x20) follow
class Unk_DllPokeListVtable_00012994_Primary {
public:
    virtual ~Unk_DllPokeListVtable_00012994_Primary() {}
    u8 unk_4[0x8];
};

// module DllPokeList; vtable of 2 slots
class Unk_DllPokeListVtable_00012994 : public Unk_DllPokeListVtable_00012994_Primary, public Unk_main_vtable_005DD480, public Unk_main_vtable_005DD470 {
public:
    virtual ~Unk_DllPokeListVtable_00012994();  // slots 0,1
    u8 unk_28[0x4];
    Unk_DllPokeListVtable_00012994_Poly *m_2c[4];
    u8 unk_3C[0x4];
    void *m_40;  // +0x40, classgrow: game access sites
    void *m_44;  // +0x44, classgrow: game access sites
    u32 m_48;  // +0x48, classgrow: game access sites
    void *m_4c;  // +0x4c, classgrow: game access sites
    u32 m_50;  // +0x50, classgrow: game access sites
    void *m_54;  // +0x54, classgrow: game access sites
    u8 unk_58[0x84];
    Unk_DllPokeListVtable_00012994_Poly *m_dc;
    Unk_DllPokeListVtable_00012994_Poly *m_e0;
    Unk_DllPokeListVtable_00012994_Poly *m_e4;
};

#endif
