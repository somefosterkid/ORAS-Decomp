//@flags: fpreg
//! DllField:0x00089C18 sub_DllField_00089C18
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_Batch4561.h"
extern "C" void sub_DllField_00089C18(Unk_DllField_00089C18 *self, const Unk_DllField_00089C18 *other)
{
    CopyBlockTo<f32, 11>(self->m_08, other->m_08);
}
