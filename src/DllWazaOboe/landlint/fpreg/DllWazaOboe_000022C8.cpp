//@flags: fpreg
//! DllWazaOboe:0x000022C8 _ZN31Unk_DllWazaOboe_vtable_00007994C1EP13Unk_main_HeapjjjPvj
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007994.h"
#include "gdata/DllWazaOboe/glob_Unk_data_DllWazaOboe_00009FC4.h"
extern "C" void sub_DllWazaOboe_000001A8(app::util::LytUtil *util, void *layout, u32 pane, Unk_main_vtable_005DE400 *archive, u32 id);
extern "C" void sub_DllWazaOboe_000003D8(app::util::LytUtil *util, Unk_main_Heap *heap);
extern "C" void sub_DllWazaOboe_00001C58(Unk_DllWazaOboe_vtable_00007994 *self);
Unk_DllWazaOboe_vtable_00007994::Unk_DllWazaOboe_vtable_00007994(Unk_main_Heap *heap, u32 a2, u32 a3, u32 a4, void *res, u32 a6)
    : Unk_DllWazaOboe_vtable_000079F0(heap, a2, a3, a4, res), m_24(0), m_28(0), m_44(a6)
{
    sub_DllWazaOboe_000003D8(Lyt(), m_4);
    sub_DllWazaOboe_00001C58(this);
    Unk_main_vtable_005DE400 *archive = data_DllWazaOboe_00009FC4.m_c;
    sub_DllWazaOboe_000001A8(Lyt(), m_24, 0xa, archive, 0);
    sub_DllWazaOboe_000001A8(Lyt(), m_24, 8, archive, 2);
    sub_DllWazaOboe_000001A8(Lyt(), m_24, 6, archive, 3);
    sub_DllWazaOboe_000001A8(Lyt(), m_24, 0xe, archive, 0x3c);
    sub_DllWazaOboe_000001A8(Lyt(), m_24, 0x10, archive, 0x3d);
    sub_DllWazaOboe_000001A8(Lyt(), m_24, 0x12, archive, 0x3e);
    m_48.SetPoints(Vec3Init(95.0f, 109.0f, 0.0f), Vec3Init(162.0f, 58.0f, 0.0f), Vec3Init(141.0f, -32.0f, 0.0f),
        Vec3Init(49.0f, -32.0f, 0.0f), Vec3Init(25.0f, 58.0f, 0.0f), Vec3Init(94.0f, 36.0f, 0.0f));
}
