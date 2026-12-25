//@flags: fpreg
//! DllField:0x00089B7C sub_DllField_00089B7C
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_Batch4561.h"
extern "C" void sub_DllField_00089B7C(Unk_DllField_00089B7C *self, const f32 *src)
{
    CopyBlockTo<f32, 8>(self->m_1c, src);
    CopyBlockTo<f32, 5>(self->m_1c + 8, src + 8);
}
