// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSANGOSTAFFROLL_VTABLE_00006650_H
#define INCLUDE_UNK_DLLSANGOSTAFFROLL_VTABLE_00006650_H

#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_vtable_0000668C.h"


// module DllSangoStaffroll; vtable of 2 slots
// RTTI: ...::StaffrollName
// five floats handed over by value (ctor DllSangoStaffroll:000051A8)
struct Unk_StaffrollNameRect {
    f32 m_0[5];
};

class Unk_DllSangoStaffroll_vtable_00006650 {
public:
    typedef void (Unk_DllSangoStaffroll_vtable_00006650::*Step)();
    Unk_DllSangoStaffroll_vtable_00006650(u32 a1, u32 a2, u32 a3, Unk_StaffrollNameRect rect);  // ctor DllSangoStaffroll:000051A8
    virtual ~Unk_DllSangoStaffroll_vtable_00006650();  // slots 0,1
    u32 m_4;
    u32 m_8;
    u32 m_c;
    Unk_StaffrollNameRect m_10;
    u32 m_24[8];
    Unk_DllSangoStaffroll_vtable_0000668C m_44;
    u32 m_54;
    u8 m_58;
    u8 m_59;
    u8 m_5a;
    u32 m_5c[6];
    Step m_74;
    u8 m_7c;
    f32 m_80;
    u32 m_84;
    u8 m_88[0x50];
};

// 32-bit layout: at least 0x88 bytes (highest member seen); allocation sites disagree or are absent
#endif
