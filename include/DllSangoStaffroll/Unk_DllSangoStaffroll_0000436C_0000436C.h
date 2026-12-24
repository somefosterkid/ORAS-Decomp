#ifndef DLLSANGOSTAFFROLL_UNK_DLLSANGOSTAFFROLL_0000436C_0000436C_H
#define DLLSANGOSTAFFROLL_UNK_DLLSANGOSTAFFROLL_0000436C_0000436C_H

#include <stddef.h>
#include "types.h"
#include "Vec3.h"

class Unk_DllSangoStaffroll_Heap {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual u32 v34();
};

struct Unk_DllSangoStaffroll_Layout;

struct Unk_DllSangoStaffroll_Anim {
    u8 m_pad0[0xc];
    Unk_DllSangoStaffroll_Anim *m_c;
};

struct Unk_DllSangoStaffroll_Pane {
    u8 m_pad0[0xb7];
    u8 m_b7;
};

extern "C" u8 *sub_DllSangoStaffroll_00000190(u32 size, Unk_DllSangoStaffroll_Heap *heap);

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

struct Unk_DllSangoStaffroll_LoadParam {
    Unk_DllSangoStaffroll_LoadParam(s32 id)
        : m_0(0x10), m_4(id), m_8(0), m_c(1), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0)
    {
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
