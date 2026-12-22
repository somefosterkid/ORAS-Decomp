//@flags: fpreg
//! 0x00463F68 sub_main_00463F68
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_Rows_00463F68.h"

extern "C" void sub_main_00463F68(Unk_Rows_00463F68 *self, int index, f32 *param_3)
{
    CopyBlockTo<f32, 10>(param_3, self->m_48[index]);
}
