//! DllField:0x000E4694 sub_DllField_000E4694
#include "types.h"
#include "DllField/FieldSeqStep.h"

class Unk_DllField_vtable_0010A470;

extern "C" s32 sub_DllField_000E4694(Unk_DllField_vtable_0010A470 *self, FieldSeqStep2 &step, FieldSeqContext *ctx) {
    FieldOwnerObj *second = step.m_4;
    FieldSeqEnv *env = ctx->m_14;
    FieldSeqSystem *system = env->m_34;
    if (step.m_state != 0) {
        FieldOwnerObj *model = second;
        if (model != 0) {
            delete model;
            step.m_4 = 0;
        }
        if (step.m_0 != 0) {
            delete step.m_0;
            step.m_0 = 0;
        }
        return 1;
    }
    sub_DllField_00000EB8(system, step.m_4);
    step.m_state++;
    return 0;
}
