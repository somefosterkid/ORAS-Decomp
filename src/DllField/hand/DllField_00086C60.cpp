//@flags: fpreg
//! DllField:0x00086C60 sub_DllField_00086C60
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_vtable_0010A7A4.h"
extern "C" void sub_DllField_00086C60(Unk_DllField_vtable_0010A7A4 *self, f32 *out)
{
    CopyBlockTo<f32, 11>(out, &self->m_c);
}
