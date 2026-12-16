#ifndef INCLUDE_UNK_DLLNUTS_VTABLE_0000E6C4_H
#define INCLUDE_UNK_DLLNUTS_VTABLE_0000E6C4_H

#include "types.h"
#include "Unk_DllSangoZukan_vtable_000311FC.h"

// object owned through a pointer (only its virtual destructor is known)
struct Unk_DllNuts_vtable_0000E6C4_Poly {
    virtual ~Unk_DllNuts_vtable_0000E6C4_Poly();
};

// one of the three 0x2C-byte entries
struct Unk_DllNuts_vtable_0000E6C4_Entry {
    void* m_obj;
    u8 unk_4[0x28];
};

void sub_0046C400(Unk_ZukanHelper68* h, void* obj);

// module DllNuts; vtable of 2 slots
// RTTI: app::nuts2::Model
class Unk_DllNuts_vtable_0000E6C4 {
public:
    virtual ~Unk_DllNuts_vtable_0000E6C4();
    u8 unk_4[0x4];
    Unk_ZukanHelper68* m_8;  // +0x8
    Unk_DllNuts_vtable_0000E6C4_Entry m_c[3];  // +0xC
    u8 unk_90[0x4];
    Unk_DllNuts_vtable_0000E6C4_Poly* m_94;  // +0x94
    Unk_DllNuts_vtable_0000E6C4_Poly* m_98;  // +0x98
};

#endif
