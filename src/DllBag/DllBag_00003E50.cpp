//! DllBag:0x00003E50 sub_DllBag_00003E50
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_000004F0.h"
#include "DllBag/sub_DllBag_0000A04C.h"
#include "proto/sub_DllBag_00000268.h"
extern "C" s32 sub_DllBag_00003E50(Unk_DllBag_vtable_00015C68 *self) {
    s32 temp_r0;
    Unk_DllBag_MainSystemView *temp_r0_2;
    Unk_DllBag_vtable_00015C88 *temp_r5;
    temp_r5 = self->m_58->m_0;
    temp_r0 = sub_DllBag_000004F0(temp_r5->m_8);
    if (temp_r5->m_14 == 1) {
        if (temp_r0 != 4) {
            return 4;
        }
        sub_DllBag_00000268(0x60000, 0, -1, 0);
    } else if (temp_r0 != 0) {
        return 4;
    }
    temp_r0_2 = self->m_58;
    if (temp_r0_2->m_2c == 1) {
      sub_DllBag_0000A04C(temp_r0_2->m_0, 0);
    }
    return self->m_8.m_3c;
}
