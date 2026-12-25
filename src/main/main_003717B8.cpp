//@flags: fpreg
//! 0x003717B8 sub_main_003717B8
#include "main/Unk_main_003717B8.h"

extern "C" void sub_main_003717B8(Unk_main_003717B8 *arg0, u32 arg1, s32 arg2, f32 arg_s0, f32 arg_s1) {
    if (arg1 < 2U) {
        arg0->m_160[arg1].m_0 = arg2;
        arg0->m_160[arg1].m_4 = (s32) arg_s0;
        arg0->m_160[arg1].m_8 = (s32) arg_s1;
    }
}
