//! DllField:0x0007C72C sub_DllField_0007C72C
#include "types.h"
#include "DllField/Unk_DllField_0007C72C.h"
#include "DllField/Unk_DllField_990C4.h"
#include "DllField/Unk_DllField_MapBlockParts.h"
#include "DllField/sub_DllField_00000F68.h"
#include "DllField/sub_DllField_00000F90.h"
#include "DllField/FieldMonMessage.h"

extern "C" u8 *sub_DllField_0007C72C(Unk_DllField_0007C72C *self, s32 value, u32 value2) {
    u8 *data;
    u32 size;
    u32 column;
    u32 row;
    column = value2;
    Unk_DllField_Arc990C4 arc;
    sub_DllField_00000F68(&arc.m_00, self->m_184);
    size = sub_DllField_00000F90(&arc.m_00, 1);
    data = static_cast<u8 *>(sub_DllField_00000F80(&arc.m_00, 1));
    if (value == 0) {
        sub_DllField_00000330(0U, 0U, 0U);
        value = 1;
    }
    row = value - 1;
    if (column >= 0xCU) {
        sub_DllField_00000330(0U, 0U, 0U);
        column = 0xB;
    }
    u32 count = size / 12U;
    if (row >= count) {
        sub_DllField_00000330(0U, 0U, 0U);
        row = 0;
    }
    return column + (data + (row * 0xC));
}
