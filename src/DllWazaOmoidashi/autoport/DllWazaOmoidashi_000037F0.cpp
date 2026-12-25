//! DllWazaOmoidashi:0x000037F0 sub_DllWazaOmoidashi_000037F0
#include "types.h"
#include "proto/sub_DllWazaOmoidashi_000003A0.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000037F0.h"

extern "C" void sub_DllWazaOmoidashi_000037F0(Unk_DllWazaOmoidashi_Views *self, s32 enable) {
    s32 on = enable;
    if (self->m_90 != 0) {
        Unk_DllWazaOmoidashi_Buttons_Down *down = self->m_84;
        sub_DllWazaOmoidashi_000003A0(down->m_5c, 0, 0x86, on);
        sub_DllWazaOmoidashi_000003A0(down->m_5c, 0, 0x88, on);
        sub_DllWazaOmoidashi_000003A0(down->m_5c, 0, 0x62, on);
        return;
    }
    Unk_DllWazaOmoidashi_Buttons_Up *up = self->m_7c;
    sub_DllWazaOmoidashi_000003A0(up->m_5c, 0, 0x228, on);
    sub_DllWazaOmoidashi_000003A0(up->m_5c, 0, 0x22A, on);
    sub_DllWazaOmoidashi_000003A0(up->m_5c, 0, 0x1FA, on);
}
