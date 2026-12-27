//! DllField:0x000AA9E8 sub_DllField_000AA9E8
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/FieldAACA8.h"
#include "DllField/sub_DllField_00073D18.h"
#include "DllField/FieldMonMessage.h"
#include "proto/sub_DllField_00000418.h"

extern s32 data_DllField_000FBAB4[];

extern "C" void sub_DllField_000AA9E8(Unk_DllField_vtable_0010A878 *self, Unk_DllField_AACA8_Args *args) {
    s32 *slot;
    s32 value;
    Unk_DllField_AACA8_Values *values = &args->m_30;
    {  // needed for the match
        Unk_DllField_MsgFont_00054308 *world = self->m_10->m_d0;
        sub_DllField_00073D18(self, world, 0, args->m_10, args->m_2d);
    }
    if (values->m_00 == 0) {
        sub_DllField_00000330(0, 0, 0);
        value = 0x12;
    } else {
        value = data_DllField_000FBAB4[values->m_00 - 1];
        if (value == 0x14) {
            if (!(sub_DllField_00000418(static_cast<u8 *>(self->m_20)) != 1)) {
                value = 0x15;
            }
        } else if (value == 0x19) {
            if (!(sub_DllField_00000418(static_cast<u8 *>(self->m_20)) != 1)) {
                value = 0x1A;
            }
        } else if (value == 0x23) {
            if (!(sub_DllField_00000418(static_cast<u8 *>(self->m_20)) != 1)) {
                value = 0x24;
            }
        } else if (value == 0x26) {
            if (!(sub_DllField_00000418(static_cast<u8 *>(self->m_20)) != 1)) {
                value = 0x27;
            }
        } else if (value == 0x28) {
            if (!(sub_DllField_00000418(static_cast<u8 *>(self->m_20)) != 1)) {
                value = 0x29;
            }
        }
    }
    slot = self->m_6c;
    if (!(slot > &self->m_6c[31])) {
        *slot = value;
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
