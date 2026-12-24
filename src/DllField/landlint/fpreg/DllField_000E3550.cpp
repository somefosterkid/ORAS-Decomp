//@flags: fpreg
//! DllField:0x000E3550 sub_DllField_000E3550
#include "types.h"
#include "DllField/FieldSeqStep.h"

extern "C" s32 sub_DllField_000E3550(void* self, FieldSeqStep& stepRef, FieldSeqContext* ctx) {
    FieldSeqEnv* env = ctx->m_14;
    FieldSeqSystem* system = env->m_34;
    FieldSeqStep* step = &stepRef;
    switch (step->m_state) {
    case 0:
        sub_DllField_00005AA0(system, step->m_model);
        sub_DllField_00005AA8(system, step->m_model);
        step->m_state++;
        return 0;
    default:
        if (step->m_model) {
            delete step->m_model;
            step->m_model = 0;
        }
        return 1;
    }
}
