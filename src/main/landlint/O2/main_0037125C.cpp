//@flags: O2
//! 0x0037125C sub_main_0037125C
#include "types.h"
#include "main/Unk_sub_main_0037125C.h"

//softfp-evidence: DllPuzzle 0x000095FC stores the floats at [sp] on before its call through the import stub 0x00000930
extern "C" __softfp void sub_main_0037125C(Unk_sub_main_0037125C_Arg0 *self, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 argA, f32 argB) {
    self->m_4 = arg1;
    self->m_8 = arg2;
    self->m_c = arg3;
    self->m_44 = arg7;
    self->m_10 = arg4;
    self->m_14 = arg5;
    self->m_18 = arg6;
    self->m_28 = arg8;
    self->m_2c = arg9;
    self->m_30 = argA;
    self->m_34 = argB;
    self->m_0 = 2;
    self->m_3c = 0.0f;
    self->m_40 = 1.0f;
    self->m_1c = 0;
    self->m_20 = 0;
    self->m_48 = 0;
    self->m_24 = 0;
    self->m_38 = 0;
}
