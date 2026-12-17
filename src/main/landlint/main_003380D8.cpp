//! 0x003380D8 sub_main_003380D8
#include "types.h"
#include "main/Unk_sub_main_003380D8_Arg0_3C_0.h"
#include "main/Unk_sub_main_003380D8_Arg0_3C.h"
#include "main/Unk_sub_main_003380D8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



//! 0x003380D8 sub_main_003380D8
extern "C" void sub_main_003380D8(Unk_sub_main_003380D8_Arg0 *arg0, f32 arg_s0, f32 arg_s1) {
    s32 temp_s0;
    f32 temp_s18;
    f32 arg_s1_c50 = arg_s1;

    temp_s18 = arg_s0 / (f32) arg0->m_3c->m_0->m_8(arg0->m_3c);
    Unk_sub_main_003380D8_Arg0 *a_8 = arg0;
    temp_s0 = arg0->m_3c->m_0->m_c(a_8->m_3c);
    arg0->m_24 = temp_s18;
    arg0->m_28 = (f32) (arg_s1_c50 / (f32) temp_s0);
}
