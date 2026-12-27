//@flags: O2
//~ 0x003A67EC sub_main_003A67EC
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"

extern "C" void sub_main_003A67EC(Unk_main_vtable_005DE3CC *self)
{
    u32 v[2];
    v[0] = 0xffffffff;
    v[1] = 0xffffffff;
    if (self->vf8(&v[0], &v[1])) {
        Unk_main_vtable_005DE3CC_Text::SetColors(v[0], self->m_4[self->m_25].m_0, v[1]);
    }
}
