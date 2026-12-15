#include "DllField/FieldEvActor.h"

void f_DllField_00065C68(u32 a, FieldCmdCtx* c, u32 b);
void f_DllField_00065AC0(u32 a, FieldCmdCtx* c, u32 b);
void f_DllField_000659C0(u32 a, FieldCmdCtx* c, u32 b);

//! DllField:0x000E4938 f_DllField_000E4938
bool f_DllField_000E4938(u32 a, FieldCmdCtx* c, u32 b)
{
    f_DllField_00065C68(a, c, b);
    f_DllField_00065AC0(a, c, b);
    f_DllField_000659C0(a, c, b);
    return sub_004CE1BC(c->m_00) != 0;
}
