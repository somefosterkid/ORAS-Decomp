#include "DllSparringMenu/Unk_DllSparringMenu_vtable_00006AF0.h"

// The base destructor (header, inline) is emitted here because the derived one uses it.
//! DllSparringMenu:0x00005AE0 Unk_DllSparringMenu_vtable_00006BA0D0Ev
//! DllSparringMenu:0x00005B18 Unk_DllSparringMenu_vtable_00006BA0D2Ev
//! DllSparringMenu:0x00005984 Unk_DllSparringMenu_vtable_00006AF0D1Ev
//! DllSparringMenu:0x0000591C Unk_DllSparringMenu_vtable_00006AF0D0Ev
Unk_DllSparringMenu_vtable_00006AF0::~Unk_DllSparringMenu_vtable_00006AF0() {
    delete m_work24;
    sub_003AA244(m_heap20);
}

//! DllSparringMenu:0x000057FC _ZN35Unk_DllSparringMenu_vtable_00006AF03vf4Ev
void Unk_DllSparringMenu_vtable_00006AF0::vf4() {
    Unk_DllSparringMenu_Holder* h = m_work24->m_holder28;
    if (h) {
        Unk_DllSparringMenu_Record* r = h->m_record;
        r->m_notifierC->vf9();
        sub_003630E8(r->m_target4, r->m_param0, r->m_flags14);
        sub_003630E8(r->m_target4, r->m_param0, r->m_flags18);
        sub_003630E8(r->m_target4, r->m_param0, 4);
        sub_003630E8(r->m_target4, r->m_param0, 5);
    }
}
