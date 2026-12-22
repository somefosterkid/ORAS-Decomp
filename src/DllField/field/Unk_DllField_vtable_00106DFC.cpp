#include "DllField/Unk_DllField_vtable_00106DFC.h"

u32 sub_0039DE78(u32, u32, u32, u32, u32, u32);
void sub_0044FC88(u32, u32, u32, u32);

//! DllField:0x00011068 f_DllField_00011068
void f_DllField_00011068(Unk_DllField_vtable_00106DFC* a)
{
    Unk_DllField_Phase* p = a->m_phase;
    if (p->m_phase != 3) {
        a->m_request = 1;
        p->m_flagA = 1;
        a->m_phase->m_flagB = 0;
    }
}

//! DllField:0x00011038 f_DllField_00011038
void f_DllField_00011038(Unk_DllField_vtable_00106DFC* a)
{
    Unk_DllField_Phase* p = a->m_phase;
    if (p->m_phase != 2 && p->m_phase != 3) {
        a->m_request = 1;
        p->m_flagA = 0;
        a->m_phase->m_flagB = 0;
    }
}

//! DllField:0x000110E8 f_DllField_000110E8
void f_DllField_000110E8(Unk_DllField_vtable_00106DFC* a)
{
    Unk_DllField_Phase* p = a->m_phase;
    if (p->m_phase != 2 && p->m_phase != 3) {
        a->m_request = 1;
        p->m_flagA = 0;
        a->m_phase->m_flagB = 1;
    }
}

//! DllField:0x00005C98 f_DllField_00005C98
u32 f_DllField_00005C98(u32 a)
{
    return sub_0039DE78(a, 0, 0, 0, 1, 0);
}

//! DllField:0x00005CC0 f_DllField_00005CC0
u32 f_DllField_00005CC0(u32 a)
{
    return sub_0039DE78(a, 0, 0, 0, 1, 0);
}

//! DllField:0x00011094 f_DllField_00011094
void f_DllField_00011094(Unk_DllField_vtable_00106DFC* a)
{
    if (a->m_phase->m_phase != 2 && a->m_phase->m_phase != 3) {
        sub_0044FC88(0x60003, 0, -1, 0);
        a->m_request = 1;
        a->m_phase->m_flagA = 0;
        a->m_phase->m_flagB = 0;
    }
}

//! DllField:0x00011224 _ZN28Unk_DllField_vtable_00106DFCD0Ev
//! DllField:0x00011278 _ZN28Unk_DllField_vtable_00106DFCD1Ev
Unk_DllField_vtable_00106DFC::~Unk_DllField_vtable_00106DFC()
{
    ReleaseView();
}
