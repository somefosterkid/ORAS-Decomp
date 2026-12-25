//@flags: O2
//! 0x0037125C sub_main_0037125C
#include "types.h"
#include "main/Unk_sub_main_0037125C.h"

//softfp-evidence: DllPuzzle 0x000095FC stores the floats at [sp] on before its call through the import stub 0x00000930
extern "C" __softfp void sub_main_0037125C(Unk_sub_main_0037125C_Arg0 *self, s32 value, s32 value2, s32 value3, f32 value4, f32 value5, f32 value6, f32 value7, f32 value8, f32 value9, f32 argA, f32 argB) {
    self->m_4 = value;
    self->m_8 = value2;
    self->m_c = value3;
    self->m_44 = value7;
    self->m_10 = value4;
    self->m_14 = value5;
    self->m_18 = value6;
    self->m_28 = value8;
    self->m_2c = value9;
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
