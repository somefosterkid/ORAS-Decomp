//@flags: fpreg
//! DllField:0x00078024 sub_DllField_00078024
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_00078024_Obj.h"

extern "C" void sub_DllField_00078024(Unk_DllField_00078024_Obj *self, f32 *out)
{
    CopyBlockTo<f32, 11>(out, self->m_c);
}
