//@flags: fpic
//! DllField:0x000E138C sub_DllField_000E138C
// fuzzy twin of DllField:0x000E0D58 sub_DllField_000E0D58 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllField:0x000E138C sub_DllField_000E138C (tools/g6/fuzzytwin.py, similarity 1.000)
// twin of DllField:0x000E0D58 sub_DllField_000E138C (tools/g6/twinxfer.py, distance 0)
#include "DllField/FieldEvActor.h"

void sub_DllField_000E138C(u32, FieldCmdCtx* c)
{
    u8* arg = c->m_10;
    f_DllField_00000BD0(c->m_00);
    f_DllField_00081394(c, arg[1], 0, 5);
}