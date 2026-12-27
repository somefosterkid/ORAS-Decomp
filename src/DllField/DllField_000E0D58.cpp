//@flags: noai
//! DllField:0x000E0D58 sub_DllField_000E0D58
#include "DllField/FieldCmdMove_00081394.h"
#include "DllField/Unk_DllField_vtable_0010977C.h"

void sub_DllField_000E0D58(Unk_DllField_vtable_0010977C *, FieldCmdCtx *c)
{
    u8 *arg = c->m_10;
    f_DllField_00000BD0(c->m_00);
    f_DllField_00081394(c, arg[1], 0, 5);
}
