#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_00004360.h"

void sub_003E1CD0(u8 a0);

//! DllPssCharaMenu:0x00003768 Unk_DllPssCharaMenu_vtable_0000438CD0Ev
//! DllPssCharaMenu:0x000037A0 Unk_DllPssCharaMenu_vtable_0000438CD2Ev
//! DllPssCharaMenu:0x0000372C Unk_DllPssCharaMenu_vtable_00004360D2Ev
//! DllPssCharaMenu:0x000036F4 Unk_DllPssCharaMenu_vtable_00004360D0Ev
Unk_DllPssCharaMenu_vtable_00004360::~Unk_DllPssCharaMenu_vtable_00004360() {}

//! DllPssCharaMenu:0x000035E4 _ZN35Unk_DllPssCharaMenu_vtable_000043603vf2Ej
u32 Unk_DllPssCharaMenu_vtable_00004360::vf2(u32 arg)
{
    if (m_work) {
        m_work->m_arg = arg;
        sub_003E1CD0(0);
    }
    return 1;
}

//! DllPssCharaMenu:0x00003584 _ZN35Unk_DllPssCharaMenu_vtable_000043603vf4Ev
void Unk_DllPssCharaMenu_vtable_00004360::vf4()
{
    PssCharaMenuWork* w = m_work;
    if (w->m_sub)
        w->m_sub->vf9();
    if (w->m_handlerA)
        w->m_handlerA->vf4(w->m_arg);
    if (w->m_handlerB)
        w->m_handlerB->vf4(w->m_arg);
}
