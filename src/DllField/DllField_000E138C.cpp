//@flags: noai
//! DllField:0x000E138C sub_DllField_000E138C
#include "DllField/FieldCmdMove_00081394.h"
#include "DllField/Unk_DllField_vtable_00109934.h"

void sub_DllField_000E138C(Unk_DllField_vtable_00109934 *, FieldCmdCtx *c)
{
    u8 *arg = c->m_10;
    f_DllField_00000BD0(c->m_00);
    f_DllField_00081394(c, arg[1], 0, 5);
}
