//! DllCommendation:0x00001204 _ZThn116_N16CommendationWork3vf0EPv
#include "types.h"
#include "DllCommendation/CommendationStep.h"
extern "C" s32 sub_DllCommendation_00000290(void *, s32, s32);
s32 CommendationWork::vf0(void *arg) {
    s32 ret;
    if (sub_DllCommendation_00000290(arg, 0x30, 0) != 0) {
        m_88 = 1;
        ret = 0;
    } else {
        ret = 1;
    }
    return ret;
}
