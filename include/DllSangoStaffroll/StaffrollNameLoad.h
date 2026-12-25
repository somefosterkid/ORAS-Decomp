#ifndef DLLSANGOSTAFFROLL_STAFFROLLNAMELOAD_H
#define DLLSANGOSTAFFROLL_STAFFROLLNAMELOAD_H

#include "DllSangoStaffroll/Unk_DllSangoStaffroll_vtable_00006650.h"

// What StaffrollName's loader (DllSangoStaffroll:0x0000436C) hands to the file and layout systems.
// The archive the lines are read from: 0x7C bytes on the stack, opened by code.bin 0x0011CA2C, closed by 0x0036F060.
struct Unk_DllSangoStaffroll_ArcLarge_00004780 {
    u8 unk_0[0x7c];
};

struct Unk_DllSangoStaffroll_LoadParam {
    Unk_DllSangoStaffroll_LoadParam(s32 id)
        : m_0(0x10), m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0)
    {
        m_4 = id;
        m_c = 1;
    }

    u8 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    u32 m_10;
    u32 m_14;
    Unk_DllSangoStaffroll_Heap *m_18;
    u32 m_1c;
    void **m_20;
    s32 m_24;
};

struct Unk_DllSangoStaffroll_View {
    Unk_DllSangoStaffroll_View(f32 x, f32 y, f32 z)
    {
        Init(x, y, z);
    }

    void Init(f32 x, f32 y, f32 z)
    {
        m_0.Set(x, y, z);
        m_c = 1.0f;
        m_10 = 1.0f;
        m_14.Set(0.0f, 0.0f, 0.0f);
    }

    Vec3 m_0;
    f32 m_c;
    f32 m_10;
    Vec3 m_14;
    u32 m_20;
};

struct Unk_DllSangoStaffroll_Statics_0000436C {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_DllSangoStaffroll_View m_c;
    Unk_DllSangoStaffroll_View m_30;
};

#endif
