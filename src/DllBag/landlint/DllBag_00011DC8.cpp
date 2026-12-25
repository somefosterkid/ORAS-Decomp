//! DllBag:0x00011DC8 sub_DllBag_00011DC8
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_00000458.h"
#include "DllBag/sub_DllBag_00000470.h"
#include "DllBag/sub_DllBag_00000548.h"
#include "DllBag/sub_DllBag_000005B8.h"
#include "DllBag/sub_DllBag_00000840.h"
#include "DllBag/sub_DllBag_00000990.h"
#include "DllBag/sub_DllBag_00000998.h"
#include "DllBag/sub_DllBag_000009C8.h"
#include "DllBag/sub_DllBag_000009D0.h"

extern u32 data_DllBag_000153A4[][10];

extern "C" void sub_DllBag_00011DC8(Unk_DllBag_struct_000087AC *self, Unk_main_vtable_005DE89C *object, s32 index) {
    s32 value;
    if (sub_DllBag_000009C8(object) != 0 || sub_DllBag_00000470(object) == 0) {
        sub_DllBag_00000840(self->m_8, 1, data_DllBag_000153A4[index][3], 5, sub_DllBag_000009D0(object));
        sub_DllBag_000001E8((u8 *) self->m_8, 1U, data_DllBag_000153A4[index][3], 1U);
        sub_DllBag_000001E8((u8 *) self->m_8, 1U, data_DllBag_000153A4[index][4], 0U);
        sub_DllBag_000001E8((u8 *) self->m_8, 1U, data_DllBag_000153A4[index][5], 0U);
    } else {
        sub_DllBag_000001E8((u8 *) self->m_8, 1U, data_DllBag_000153A4[index][3], 0U);
        sub_DllBag_00000548(self->m_8, 1, data_DllBag_000153A4[index][5], 0x9E, sub_DllBag_00000458(object), 3, 0, 0, 1);
        sub_DllBag_000001E8((u8 *) self->m_8, 1U, data_DllBag_000153A4[index][4], 1U);
        sub_DllBag_000001E8((u8 *) self->m_8, 1U, data_DllBag_000153A4[index][5], 1U);
    }
    sub_DllBag_000001E8((u8 *) self->m_8, 1U, data_DllBag_000153A4[index][6], 1U);
    sub_DllBag_000001E8((u8 *) self->m_8, 1U, data_DllBag_000153A4[index][7], 1U);
    value = sub_DllBag_00000470(object);
    sub_DllBag_00000998(self->m_8, 1, index + 0x7F, (f32) sub_DllBag_00000990(value, sub_DllBag_000005B8(object), 0x64));
    sub_DllBag_000001E8((u8 *) self->m_8, 1U, data_DllBag_000153A4[index][8], 0U);
}
