#ifndef DLLSANGOSTAFFROLL_UNK_DLLSANGOSTAFFROLL_0000436C_0000436C_H
#define DLLSANGOSTAFFROLL_UNK_DLLSANGOSTAFFROLL_0000436C_0000436C_H

#include <stddef.h>
#include "types.h"
#include "Vec3.h"
#include "DllSangoStaffroll/StaffrollNameLoad.h"


struct Unk_DllSangoStaffroll_Anim {
    u8 m_pad0[0xc];
    Unk_DllSangoStaffroll_Anim *m_c;
};

struct Unk_DllSangoStaffroll_Pane {
    u8 m_pad0[0xb7];
    u8 m_b7;
};


class Unk_DllSangoStaffroll_vtable_00006640_0000436C {
public:
    static void *operator new(size_t size, Unk_DllSangoStaffroll_Heap *heap) throw()
    {
        return sub_DllSangoStaffroll_00000190(size, heap);
    }

    Unk_DllSangoStaffroll_vtable_00006640_0000436C(Unk_DllSangoStaffroll_Pane *first,
                                          Unk_DllSangoStaffroll_Pane *second)
        : m_4(first), m_8(second), m_c(0)
    {
        m_4->m_b7 &= ~1;
        m_8->m_b7 &= ~1;
        m_c = 0;
    }

    virtual ~Unk_DllSangoStaffroll_vtable_00006640_0000436C();

    Unk_DllSangoStaffroll_Pane *m_4;
    Unk_DllSangoStaffroll_Pane *m_8;
    u8 m_c;
};

struct Unk_DllSangoStaffroll_0000436C_Self {
    u8 m_pad0[4];
    Unk_DllSangoStaffroll_Heap *m_4;
    u8 m_pad8[8];
    s32 m_10;
    void *m_14;
    u8 m_pad18[4];
    s32 m_1c;
    u8 m_pad20[4];
    void *m_24;
    s32 m_28;
    Unk_DllSangoStaffroll_Layout *m_2c;
    Unk_DllSangoStaffroll_Anim *m_30;
    Unk_DllSangoStaffroll_Anim *m_34;
    Unk_DllSangoStaffroll_Layout *m_38;
    Unk_DllSangoStaffroll_Anim *m_3c;
    Unk_DllSangoStaffroll_Anim *m_40;
    u8 m_pad44[4];
    s32 m_48;
    s32 m_4c;
    u8 m_50;
    u8 m_pad51[0x37];
    Unk_DllSangoStaffroll_vtable_00006640_0000436C *m_88[20];
};

#endif
