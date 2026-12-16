#ifndef INCLUDE_UNK_DLLHEADING_VTABLE_00015270_H
#define INCLUDE_UNK_DLLHEADING_VTABLE_00015270_H

#include "types.h"
#include "Unk_DllSangoZukan_vtable_000311FC.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E6C4.h"

// one of the three 0x34-byte entries
struct Unk_DllHeading_vtable_00015270_Entry {
    void* m_obj;
    u8 unk_4[0x30];
};

// module DllHeading; vtable of 2 slots
// RTTI: app::heading::Model
class Unk_DllHeading_vtable_00015270 {
public:
    virtual ~Unk_DllHeading_vtable_00015270();
    u8 unk_4[0x4];
    Unk_ZukanHelper68* m_8;  // +0x8
    Unk_DllHeading_vtable_00015270_Entry m_c[3];  // +0xC
    u8 unk_a8[0x4];
    Unk_DllNuts_vtable_0000E6C4_Poly* m_ac;  // +0xAC
    Unk_DllNuts_vtable_0000E6C4_Poly* m_b0;  // +0xB0
};

#endif
