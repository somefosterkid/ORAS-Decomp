//@flags: fpreg
//! 0x003717B8 sub_main_003717B8
#include "main/Unk_main_003717B8.h"

extern "C" void sub_main_003717B8(Unk_main_003717B8 *object, u32 index, s32 value, f32 arg_s0, f32 arg_s1) {
    if (index < 2U) {
        object->m_160[index].m_0 = value;
        object->m_160[index].m_4 = (s32) arg_s0;
        object->m_160[index].m_8 = (s32) arg_s1;
    }
}
