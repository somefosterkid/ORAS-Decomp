//! 0x004CD6C8 sub_main_004CD6C8
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/ModelInstanceData.h"

extern "C" u16 sub_main_004CD6C8(Unk_main_vtable_005E118C *model, s32 index) {
    ModelMaterialState *state = &model->m_30[index];  // needed for the match
    return state->m_lightIndex;
}
