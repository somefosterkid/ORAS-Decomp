//! 0x00392BA4 sub_main_00392BA4
#include "types.h"
#include "Unk_main_SceneApply_00391A0C.h"

extern "C" void sub_main_00392BA4(Unk_main_SceneApply *self, s32 index, Unk_main_SceneApplyValue *value) {
    Unk_main_SceneApplyState *state = self->m_state;
    if (value != 0) {
        state->SetValue(index, value->vf21());
    } else {
        state->SetValue(index, 0);
    }
}
