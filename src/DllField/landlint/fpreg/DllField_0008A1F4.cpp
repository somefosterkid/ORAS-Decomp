//@flags: fpreg
//! DllField:0x0008A1F4 sub_DllField_0008A1F4
#include "types.h"
#include "DllField/Unk_DllFieldWords14.h"
#include "DllField/Unk_sub_DllField_0008A1F4_Self.h"

extern "C" void sub_DllField_00002678(DllFieldWords14 *a0);
extern "C" void sub_DllField_000045C0(DllFieldWords14 *a0, s32 a1, s32 a2, u16 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);

extern "C" void sub_DllField_0008A1F4(Unk_sub_DllField_0008A1F4_Self *self, s32 param_2, s32 param_3, s32 param_4)
{
    DllFieldWords14 buf;
    sub_DllField_00002678(&buf);
    sub_DllField_000045C0(&buf, 3, param_2, param_3, 0, 0, 0, 0, param_4);
    self->m_78 = buf;
}
