//@flags: fpregO2
//! DllPssCharaMenu:0x00003608 _ZN35Unk_DllPssCharaMenu_vtable_00004360C1EP37Unk_DllPssCharaMenu_vtable_000042BC_4
#include "types.h"
#include "HeapNew.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_00004360.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042BC_4.h"

void sub_00370A48(u32 mode);
extern "C" void sub_DllPssCharaMenu_00002448(Unk_DllPssCharaMenu_vtable_000042BC *system);

static inline void SetState(u8 &state, u8 value)
{
    state = value;
}

inline Unk_DllPssCharaMenu_vtable_000042BC::Unk_DllPssCharaMenu_vtable_000042BC(Unk_DllPssCharaMenu_vtable_000042BC_4 *arg)
{
    m_c = 0;
    m_28 = 0;
    m_29 = 1;
    m_98 = 0;
    m_4 = arg;
    arg->m_1c = 0;
    sub_DllPssCharaMenu_00002448(this);
    if (m_c) {
        m_c->vf8();
    }
    sub_00370A48(1);
    SetState(m_8, 1);
}

Unk_DllPssCharaMenu_vtable_00004360::Unk_DllPssCharaMenu_vtable_00004360(Unk_DllPssCharaMenu_vtable_000042BC_4 *arg)
    : m_28(arg)
{
    m_value20 = sub_001120AC(sub_0012BCA4(0xed), 0xb3, 0x800, 0, 0);
    m_work = new (m_value20) Unk_DllPssCharaMenu_vtable_000042BC(arg);
}
