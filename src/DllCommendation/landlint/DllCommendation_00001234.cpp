//! DllCommendation:0x00001234 sub_DllCommendation_00001234
#include "types.h"
#include "DllCommendation/CommendationStep.h"
extern "C" s32 sub_DllCommendation_00000298(void *);
extern "C" s32 sub_DllCommendation_00001234(CommendationWorkListener *listener, void *arg) {
    CommendationWork &work = static_cast<CommendationWork &>(*listener);
    s32 ret;
    if (sub_DllCommendation_00000298(arg) != 0) {
        work.m_88 = 1;
        ret = 0;
    } else {
        ret = 1;
    }
    return ret;
}
