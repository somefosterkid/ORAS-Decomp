//@flags: fpreg
//! DllHeading:0x000014C4 _ZN30Unk_DllHeading_vtable_00015250C1EP20Unk_main_LytUtil_Res
#include "DllHeading/Unk_DllHeading_vtable_00015250.h"
#include "DllHeading/PartBuild.h"
#include "DllHeading/Unk_DllHeading_BallTable.h"

extern "C" void sub_DllHeading_00005624(Unk_DllHeading_vtable_00015250* self);
extern const u32 data_DllHeading_00013758[];
extern const u32 data_DllHeading_00017ED0[];
extern "C" void sub_DllHeading_00000060();

Unk_DllHeading_vtable_00015250::Unk_DllHeading_vtable_00015250(Unk_main_LytUtil_Res* res)
    : m_c(res), m_10(0), m_14(0), m_18(0), m_4cc(-1), m_4d0(), m_4dc(), m_4e8(0), m_4e9(0), m_4ea(0), m_4ec(0)
{
    {
        Unk_main_LytUtil_Res* r = m_c;
        Unk_main_Heap* heap = r->m_0;
        u32 model = r->Model();
        void* sys = r->Sys();
        Unk_main_vtable_005DD6F8 arc(heap, 0x11, 1);
        m_14 = sub_DllHeading_00000198(sys, model, &arc, 0, 1, 0);
        sub_DllHeading_000001A0(sys, m_14, 0x10000);
        m_10 = sub_DllHeading_000001A8(sys, m_14, 0x18, data_DllHeading_00013778.names, 0x18, 0x1F8,
                                       data_DllHeading_00017ED0, 0, 0, 0);
        sub_DllHeading_000001B0(m_10, 0);
        sub_DllHeading_000001B8(m_10, 2.0f);
        sub_DllHeading_00000240(m_10, 0);
    }
    void* sys = m_c->Sys();
    void* screen0 = sub_DllHeading_000001C8(sys, 0);
    void* screen1 = sub_DllHeading_000001C8(sys, 1);
    sub_DllHeading_00000248(screen1, 0, data_DllHeading_00013758, sub_DllHeading_00000060);
    Unk_DllHeading_SetupScreen(screen1);
    sub_DllHeading_000001D0(m_10, screen0, screen1);
    const Unk_DllHeading_BallEntry* entries = data_DllHeading_00013778.entries;
    for (u32 i = 0; i < 0x18; i++) {
        const Unk_DllHeading_BallEntry& e = entries[i];
        sub_DllHeading_00000268(m_10, e.m_0, data_DllHeading_00013778.names[e.m_2], e.m_4, e.m_8);
    }
    sub_DllHeading_00005624(this);
}
