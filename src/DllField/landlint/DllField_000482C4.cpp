//! DllField:0x000482C4 sub_DllField_000482C4
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_000021A0.h"
#include "DllField/sub_DllField_00000EB0.h"
#include "DllField/sub_DllField_00082680.h"

extern "C" s32 sub_DllField_000482C4(FieldEventState *self) {
    s32 var_r5;
    u16 var_r6;

    if (sub_DllField_00000C30(static_cast<FieldMoveActor *>(self->m_0)) == sub_DllField_000021A0(self->m_0)) {
        var_r6 = 0x6A;
        var_r5 = 0xE;
        sub_DllField_00000EB0(self->m_0, 1, 0);
    } else {
        var_r6 = 0x6C;
        var_r5 = 0x10;
        sub_DllField_00000EB0(self->m_0, 1, 0);
    }
    sub_DllField_00082680(reinterpret_cast<Unk_DllField_struct_0003B0D0 *>(self), var_r5, var_r6, self->m_a);
    return 1;
}
