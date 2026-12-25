//! DllField:0x000AA9E8 sub_DllField_000AA9E8
#include "types.h"
#include "DllField/sub_DllField_00073D18.h"
#include "DllField/FieldMonMessage.h"
#include "proto/sub_DllField_00000418.h"

extern s32 data_DllField_000FBAB4[];

extern "C" void sub_DllField_000AA9E8(Unk_DllField_AACA8_Self *self, Unk_DllField_AACA8_Args *args) {
    s32 *slot;
    s32 var_r4;
    u16 temp_r0;
    Unk_DllField_AACA8_Values *values = &args->m_30;
    Unk_DllField_AACA8_Owner *owner = self->m_10;
    {
        s32 ld0 = args->m_2d;
        Unk_DllField_MsgFont_00054308 *world = owner->m_d0;
        sub_DllField_00073D18(self, world, 0, args->m_10, ld0);
    }
    temp_r0 = values->m_00;
    if (temp_r0 == 0) {
        sub_DllField_00000330(0, 0, 0);
        var_r4 = 0x12;
    } else {
        var_r4 = data_DllField_000FBAB4[temp_r0 - 1];
        if (var_r4 == 0x14) {
            if (!(sub_DllField_00000418(self->m_20) != 1)) {
                var_r4 = 0x15;
            }
        } else if (var_r4 == 0x19) {
            if (!(sub_DllField_00000418(self->m_20) != 1)) {
                var_r4 = 0x1A;
            }
        } else if (var_r4 == 0x23) {
            if (!(sub_DllField_00000418(self->m_20) != 1)) {
                var_r4 = 0x24;
            }
        } else if (var_r4 == 0x26) {
            if (!(sub_DllField_00000418(self->m_20) != 1)) {
                var_r4 = 0x27;
            }
        } else if (var_r4 == 0x28) {
            if (!(sub_DllField_00000418(self->m_20) != 1)) {
                var_r4 = 0x29;
            }
        }
    }
    slot = self->m_6c;
    if (!(slot > &self->m_6c[31])) {
        *slot = var_r4;
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
