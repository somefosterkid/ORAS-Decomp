//@flags: fpreg
//! 0x0014A7C4 sub_main_0014A7C4
#include "types.h"
#include "main/Unk_main_0014A7C4.h"
extern "C" s32 sub_main_0014ABC8(Unk_main_0014A7C4 *, s32, s32, s32, s32);
extern "C" s32 sub_main_001529D8(s32, s32);
extern "C" s32 sub_main_001671A0(Unk_main_0014A7C4 *, s32, s32, s32, s32);
extern "C" s32 sub_main_0016AEAC(s32, s32, s32 *, s32);
static __forceinline bool Second(Unk_main_0014A7C4 *self, s32 id, s32 arg3, s32 arg4, s32 arg5) {
    if (arg4 & 8) {
        return sub_main_0014ABC8(self, sub_main_001529D8(self->m_4, id), arg3, arg5, 1) != 0;
    }
    return true;
}
extern "C" s32 sub_main_0014A7C4(Unk_main_0014A7C4 *self, s32 id, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Unk_main_0014A7C4_Found found;
    s32 arg5_c = arg5;
    found.m_0[0] = -1;
    found.m_8 = 0;
    if (sub_main_0016AEAC(self->m_4, id, found.m_0, arg3) == 0) {
        return 0;
    }
    if (found.m_8 != 0) {
        if (sub_main_001671A0(self, id, arg2, arg3, arg5_c) == 0) {
            return 0;
        }
    } else if (!Second(self, id, arg3, arg4, arg5_c)) {
        return 0;
    }
    return 1;
}
