//@flags: fpreg
//! DllHeading:0x00001AF4 _ZN30Unk_DllHeading_vtable_00015260C1EP20Unk_main_LytUtil_Res
#include "DllHeading/Unk_DllHeading_vtable_00015260.h"
#include "DllHeading/PartBuild.h"

extern "C" void sub_DllHeading_0000540C(Unk_DllHeading_vtable_00015260* self);
extern const u32 data_DllHeading_00014FC0[];
extern const u32 data_DllHeading_00014FA0[];
extern const u32 data_DllHeading_0001802C[];

Unk_DllHeading_vtable_00015260::Unk_DllHeading_vtable_00015260(Unk_main_LytUtil_Res* res)
    : m_c(res), m_10(0), m_14(0), m_18(0), m_1c(-1)
{
    sub_DllHeading_00000188(Lyt(), res->m_0);
    {
        Unk_main_LytUtil_Res* r = m_c;
        Unk_main_Heap* heap = r->m_0;
        u32 model = r->Model();
        void* sys = r->Sys();
        Unk_main_vtable_005DD6F8 arc(heap, 0x11, 1);
        m_14 = sub_DllHeading_00000198(sys, model, &arc, 6, 1, 0);
        sub_DllHeading_000001A0(sys, m_14, 0x10000);
        m_10 = sub_DllHeading_000001A8(sys, m_14, 3, data_DllHeading_00014FC0, 3, 3, data_DllHeading_0001802C, 0, 0, 0);
        sub_DllHeading_000001B0(m_10, 0);
        sub_DllHeading_000001B8(m_10, 2.0f);
        sub_DllHeading_00000240(m_10, 0);
    }
    void* sys = m_c->Sys();
    void* screen0 = sub_DllHeading_000001C8(sys, 0);
    void* screen1 = sub_DllHeading_000001C8(sys, 1);
    sub_DllHeading_00000248(screen1, 0, data_DllHeading_00014FA0, sub_DllHeading_00000378);
    Unk_DllHeading_SetupScreen(screen1);
    sub_DllHeading_000001D0(m_10, screen0, screen1);
    sub_DllHeading_0000540C(this);
}
