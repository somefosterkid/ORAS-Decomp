//@flags: O2
//! DllWazaOmoidashi:0x00003774 sub_DllWazaOmoidashi_00003774
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000E60.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_000005C0.h"

extern "C" u32 sub_DllWazaOmoidashi_00003774(Unk_DllWazaOmoidashi_Views *self) {
    u8 cVar1;
    s32 iVar2;
    if (self->m_90 == 0) {
        Unk_DllWazaOmoidashi_Buttons_Up *up = self->m_7c;
        iVar2 = sub_DllWazaOmoidashi_000005C0(up->m_5c);
        cVar1 = up->m_a0;
        if (cVar1 == 0) {
            if (iVar2 == 0) {
                return 1;
            }
        } else if (iVar2 == 4) {
            return 1;
        }
        return 0;
    } else {
        Unk_DllWazaOmoidashi_Buttons_Down *down = self->m_84;
        iVar2 = sub_DllWazaOmoidashi_000005C0(down->m_5c);
        cVar1 = down->m_a4;
        if (cVar1 == 0) {
            if (iVar2 == 0) {
                return 1;
            }
        } else if (iVar2 == 4) {
            return 1;
        }
        return 0;
    }
}
