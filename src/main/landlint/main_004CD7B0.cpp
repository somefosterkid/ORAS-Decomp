//! 0x004CD7B0 sub_main_004CD7B0
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/ModelInstanceData.h"
#include "main/Unk_main_00386D78.h"

extern "C" void sub_main_004CD7B0(Unk_main_vtable_005E118C *self, s32 index, Unk_Colour_00386D78 *out) {
    Unk_Colour_00386D78 colour;
    ModelMaterialState *e = self->m_30 + index;
    sub_main_00371AB4(&colour, reinterpret_cast<const u32 *>(&e->m_color48));
    *out = colour;
}
