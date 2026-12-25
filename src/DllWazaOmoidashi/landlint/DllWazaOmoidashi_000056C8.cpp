//! DllWazaOmoidashi:0x000056C8 sub_DllWazaOmoidashi_000056C8
#include "types.h"
#include "stddef.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00002A70.h"

extern "C" u32 sub_DllWazaOmoidashi_000056C8(u32 *part, s32 msg) {
    Unk_DllWazaOmoidashi_struct_00002A70 *self = (Unk_DllWazaOmoidashi_struct_00002A70 *)((char *)part - offsetof(Unk_DllWazaOmoidashi_struct_00002A70, m_74.m_4));
    if (msg == 1) {
        Unk_DllWazaOmoidashi_Listener *listener = self->m_8c;
        if (listener != 0) {
            listener->vf0();
        }
    }
    return 0;
}
