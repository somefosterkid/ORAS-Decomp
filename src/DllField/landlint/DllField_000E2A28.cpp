//! DllField:0x000E2A28 sub_DllField_000E2A28
#include "types.h"
#include "DllField/FieldSeqStep.h"
static __forceinline FieldSeqSystem *GetSys(FieldSeqEnv *e) { return e->m_34; }
extern "C" u32 sub_DllField_000E2A28(void *self, FieldSeqStep3 *step, FieldSeqContext *ctx)
{
    FieldSeqStep3 *step_s = step;
    FieldSeqEnv *env = ctx->m_14;
    FieldSeqSystem *system = GetSys(env);
    if (step->m_state != 0) {
        if (step->m_4) { delete step->m_4; step_s->m_4 = 0; }
        if (step_s->m_0) { delete step_s->m_0; step_s->m_0 = 0; }
        if (step_s->m_8) { delete step_s->m_8; step_s->m_8 = 0; }
        return 1;
    }
    sub_DllField_00000EB8(system, step_s->m_4);
    sub_DllField_00005AA0(system, step_s->m_8);
    sub_DllField_00005AA8(system, step_s->m_8);
    step_s->m_state++;
    return 0;
}
