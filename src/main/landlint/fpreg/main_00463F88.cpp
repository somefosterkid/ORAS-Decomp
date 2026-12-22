//@flags: fpreg
//! 0x00463F88 sub_main_00463F88
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_Rows_00463F68.h"

extern "C" void sub_main_00463F88(Unk_Rows_00463F68 *self, int index, const f32 *param_3)
{
    CopyBlockTo<f32, 10>(self->m_48[index], param_3);
}
