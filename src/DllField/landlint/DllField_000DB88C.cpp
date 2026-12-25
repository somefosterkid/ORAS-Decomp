//! DllField:0x000DB88C sub_DllField_000DB88C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107CC8.h"
#include "DllField/FieldSeqStep.h"
#include "DllField/FieldUnclassed4921.h"
#include "gdata/DllField.h"

extern "C" s32 sub_DllField_000DB88C(Unk_DllField_vtable_00107CC8 *self, Unk_DllField_000DB88C_Elem **elems, FieldSeqContext *ctx) {
    if (*elems != 0) {
        s32 i = 0;
        FieldSeqSystem *system = ctx->m_14->m_34;
        for (; i < 2; i++) {
            if (data_DllField_000F49B4[self->m_4][i] != 0xE) {
                sub_DllField_00005AA0(system, *elems + i);
                sub_DllField_00005AA8(system, *elems + i);
            }
        }
        Unk_DllField_000DB88C_Elem *array = *elems;
        if (array != 0) {
            sub_DllField_00001760(array, &sub_0039D358);
            *elems = 0;
        }
    }
    return 1;
}
