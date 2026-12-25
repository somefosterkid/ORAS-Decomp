//@flags: fpreg
//! DllField:0x000DDA14 sub_DllField_000DDA14
#include "types.h"
#include "DllField/Unk_DllField_vtable_00108010.h"
#include "DllField/FieldSeqStep.h"
#include "DllField/FieldUnclassed4921.h"

extern "C" s32 sub_DllField_000DDA14(Unk_DllField_vtable_00108010 *, Unk_DllField_000DDA14_Work *work, FieldSeqContext *ctx) {
    switch (work->m_1c) {
    case 0: {
        FieldSeqSystem *system = ctx->m_14->m_34;
        for (s32 n = 0; n < 2; n += 1) {
            for (s32 i = 0; i < 3; i += 1) {
                sub_DllField_00005AA0(system, work->m_4[n] + i);
                sub_DllField_00005AA8(system, work->m_4[n] + i);
            }
        }
        work->m_1c = 1;
        break;
    }
    case 1:
        for (s32 i = 0; i < 2; i += 1) {
            if (work->m_4[i] != 0) {
                sub_DllField_00001760(work->m_4[i], &sub_0039D358);
                work->m_4[i] = 0;
            }
        }
        return 1;
    }
    return 0;
}
