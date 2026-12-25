#ifndef DLLBATTLE_BTLVUIINIT_H
#define DLLBATTLE_BTLVUIINIT_H
// the inline constructors of the battle screen's parts that call something (all inlined into 0x000AD1A8)
#include <string.h>
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "proto/sub_00117550.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

inline void Unk_DllBattle_vtable_000E57C0::SetMark(u8 i, u8 count, u8 mark, u8 last) {
    if (i >= 3) {
        sub_DllBattle_000003A8(0, 0, 0);
    } else {
        m_30 = count;
        m_31[i] = mark;
        m_34[i] = last;
    }
}
inline void Unk_DllBattle_vtable_000E57C0::ClearMark(u8 i) { SetMark(i, 0, 0, 0); }
inline Unk_DllBattle_vtable_000E57C0::Unk_DllBattle_vtable_000E57C0(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui)
    : m_14(view), m_18(ui), m_1c(0), m_20(0), m_24(0), m_28(0), m_2c(0), m_30(0), m_31(), m_34(), m_37(0), m_38(0), m_3f(0), m_40(1), m_41(1) {
    for (u8 i = 0; i < 3; i++) ClearMark(i);
    m_44 = 0;
    memset(m_45, 0, sizeof(m_45));
}

inline Unk_DllBattle_vtable_000E51CC::Unk_DllBattle_vtable_000E51CC(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui)
    : Unk_iface_btl_BtlvUiWork(view, ui) {
    m_fc = sub_00117550(view->m_2b8, 0);
}

inline Unk_DllBattle_vtable_000E5A48::Unk_DllBattle_vtable_000E5A48(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui)
    : Unk_iface_btl_BtlvUiWork(view, ui), m_c0(0), m_c4(0x96), m_c8(0), m_cc(0x78), m_d0(0xc), m_d1(0), m_d4(-1), m_d8(0), m_dc(0) {
    m_c = view->vf15();
}
#endif
