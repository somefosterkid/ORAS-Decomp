#include "DllPCMenu/Unk_DllPCMenu_vtable_0000344C.h"

// The base destructor (header, inline) is emitted here because the derived one uses it.
//! DllPCMenu:0x00002BEC Unk_DllPCMenu_vtable_00003478D0Ev
//! DllPCMenu:0x00002C24 Unk_DllPCMenu_vtable_00003478D2Ev
//! DllPCMenu:0x00002B84 Unk_DllPCMenu_vtable_0000344CD1Ev
//! DllPCMenu:0x00002B1C Unk_DllPCMenu_vtable_0000344CD0Ev
Unk_DllPCMenu_vtable_0000344C::~Unk_DllPCMenu_vtable_0000344C() {
    delete m_work;
    sub_003AA244(m_heap20);
}

//! DllPCMenu:0x00002984 _ZN29Unk_DllPCMenu_vtable_0000344C3vf4Ev
void Unk_DllPCMenu_vtable_0000344C::vf4() {
    Unk_DllPCMenu_IconHolder* holder = m_work->m_icon28;
    if (holder) {
        Unk_DllPCMenu_Icon* icon = holder->m_icon;
        sub_003630E8(icon->m_8, icon->m_4, 0);
        sub_003630E8(icon->m_8, icon->m_4, 1);
        sub_003616D8(icon->m_8, 0);
        sub_0034763C(icon->m_c, icon->m_4, 1);
    }
}

// unmatched (regs-only, w kept in r2 by the game): DllPCMenu:0x000029E0 _ZN29Unk_DllPCMenu_vtable_0000344C3vf2EP18Unk_DllPCMenu_Args
bool Unk_DllPCMenu_vtable_0000344C::vf2(Unk_DllPCMenu_Args* args) {
    Unk_DllPCMenu_Work* w = m_work;
    Unk_DllPCMenu_Work* w2 = w;
    Unk_DllPCMenu_WorkData* d = &w->m_data;
    w2->m_data.m_source = args->m_source;
    d->m_8 = sub_0010E080();
    Unk_DllPCMenu_Block* block = d->m_source->m_block;
    d->m_c = sub_0012FE90(block->m_base + 0x13140, 0xAA2);
    d->m_11 = sub_0012FE90(block->m_base + 0x13140, 0xBC1);
    u8* p = block->m_base + 0x13648;
    d->m_d = sub_004EBB50(p, 0);
    d->m_e = sub_004EBB50(p, 1);
    d->m_f = sub_00462F20(block->m_base + 0x17A9C, 0);
    d->m_10 = sub_00462F20(block->m_base + 0x17A9C, 1);
    return true;
}
