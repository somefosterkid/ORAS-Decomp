//! 0x00397508 sub_main_00397508
#include "types.h"
#include "Unk_main_vtable_005E118C.h"

extern "C" void sub_main_0039679C(Unk_main_vtable_005E118C *self, s32 index);

extern "C" void sub_main_00397508(Unk_main_vtable_005E118C *self, s32 index)
{
    Unk_main_vtable_005E118C *tmp = self;
    tmp->m_7c[index] = tmp->m_28->m_materials[index].m_shader->m_8;
    sub_main_0039679C(self, index);
}
