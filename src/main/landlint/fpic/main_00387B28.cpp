//@flags: fpic
//! 0x00387B28 sub_main_00387B28
#include "types.h"
#include "main/Unk_main_struct_00387B28.h"
#include "main/Unk_main_struct_00387B28_0.h"
#include "main/Unk_sub_main_00387B28_Arg1.h"

extern "C" s32 sub_main_00302F48(s32, f32, f32, f32);

extern "C" void sub_main_00387B28(Unk_main_struct_00387B28 *arg0, Unk_sub_main_00387B28_Arg1 *arg1) {
    sub_main_00302F48(arg0->m_0->m_28((u8 **)arg0) + 0x4C, arg1->m_0, arg1->m_4, arg1->m_8);
}
