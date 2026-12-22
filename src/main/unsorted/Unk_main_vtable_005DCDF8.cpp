#include "Unk_main_vtable_005DCDF8.h"
#include "proto/sub_004C86EC.h"
#include "proto/sub_00361A10.h"

bool sub_00341B34(Unk_main_vtable_005DCDF8 *view, s32 id);
bool sub_00341960(Unk_main_vtable_005DCDF8 *view, s32 id);
bool sub_003417B0(Unk_main_vtable_005DCDF8 *view, s32 id);
//! 0x00340CB0 _ZN24Unk_main_vtable_005DCDF87CommandEi
//! 0x004EFC00 _ZThn116_N24Unk_main_vtable_005DCDF87CommandEi
bool Unk_main_vtable_005DCDF8::Command(s32 id)
{
    if (sub_00341B34(this, id)) {
        return false;
    }
    if (sub_00341960(this, id)) {
        return false;
    }
    if (sub_003417B0(this, id)) {
        return false;
    }
    return true;
}

//! 0x00341AD0 _ZN24Unk_main_vtable_005DCDF86SelectEi
void Unk_main_vtable_005DCDF8::Select(s32 id)
{
    Unk_main_vtable_005DCF84 *page = m_80;
    if (page->m_30) {
        for (u32 i = 0; i < 7; i++) {
            const Unk_main_ProfileButton *row = data_0058BD50[page->m_31];
            const Unk_main_ProfileButton &button = row[i];
            sub_00361A10(page->m_valueC, page->m_value10, button.m_14, button.m_id == id);
        }
    }
}

//! 0x003404B4 _ZN24Unk_main_vtable_005DCDF84PollEPv
//! 0x004EFBB0 _ZThn116_N24Unk_main_vtable_005DCDF84PollEPv
bool Unk_main_vtable_005DCDF8::Poll(void *src)
{
    if (m_109c && sub_004C86EC(src, 0x40, 0)) {
        m_109c->vf0();
        return false;
    }
    return true;
}
