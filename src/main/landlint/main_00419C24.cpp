//! 0x00419C24 sub_main_00419C24
#include "types.h"
#include "main/sub_main_001F6628.h"
#include "Unk_main_vtable_005DF938.h"
#include "main/sub_main_00419290.h"

extern "C" void sub_main_00419C24(Unk_main_vtable_005DF938 *self) {
    Unk_main_vtable_005DE3CC_Poly *o = self->m_8;
    nw::font::Font *b = self->m_c8;
    s32 *const &k0 = 0;
    f32 f = self->m_cc;
    sub_main_00419290(sub_main_001F6628(o), b, k0, f);
}
