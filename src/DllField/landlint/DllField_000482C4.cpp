//! DllField:0x000482C4 sub_DllField_000482C4
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_000021A0.h"
#include "DllField/sub_DllField_00000EB0.h"
#include "DllField/sub_DllField_00082680.h"

extern "C" s32 sub_DllField_000482C4(FieldEventState *self) {
    s32 value;
    u16 value2;

    if (sub_DllField_00000C30(static_cast<FieldMoveActor *>(self->m_0)) == sub_DllField_000021A0(self->m_0)) {
        value2 = 0x6A;
        value = 0xE;
        sub_DllField_00000EB0(self->m_0, 1, 0);
    } else {
        value2 = 0x6C;
        value = 0x10;
        sub_DllField_00000EB0(self->m_0, 1, 0);
    }
    sub_DllField_00082680(reinterpret_cast<Unk_DllField_struct_0003B0D0 *>(self), value, value2, self->m_a);
    return 1;
}
