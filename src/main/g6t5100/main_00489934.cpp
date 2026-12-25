//@flags: fpreg
//! 0x00489934 sub_main_00489934
#include "types.h"
#include "Unk_main_vtable_005E1318.h"
#include "main/sub_main_003988C8.h"

extern "C" void sub_main_00489934(Unk_main_vtable_005E1318 *self, s32 row, s32 entry, const Vec4Val *value)
{
    const Vec4Val &c = *value;
    const Vec4Val &e = self->m_32C8[row][entry].m_value;  // needed for the match
    Vec4Val r = c + e;
    sub_main_003988C8(self, row, entry, &r.x);
}
