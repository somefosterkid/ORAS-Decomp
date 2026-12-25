//@flags: fpreg
//! 0x004CD618 sub_main_004CD618
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/ModelInstanceData.h"
#include "main/Unk_main_00386D78.h"

static inline Unk_Colour_00386D78 Get(Unk_main_vtable_005E118C *model, s32 index) {
    Unk_Colour_00386D78 v;
    ModelMaterialState *state = &model->m_30[index];  // needed for the match
    sub_main_00371AB4(&v, &state->m_diffuseWord);
    return v;
}

extern "C" void sub_main_004CD618(Unk_main_vtable_005E118C *model, s32 index, Unk_Colour_00386D78 *out) {
    *out = Get(model, index);
}
