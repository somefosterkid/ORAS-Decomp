//! 0x003A885C sub_main_003A885C
#include "types.h"
#include "Vec3.h"
#include "main/Unk_Obj17C.h"

extern "C" s8 sub_main_004CFE28(const Unk_Mtx34 *pMtx, const Vec3 *pPos, f32 *pSin0, f32 *pCos0, f32 *pSin1, f32 *pCos1, s32 flip, s32 useB);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_003A8C24(Unk_Mtx34 *m, f32 s, f32 c);
extern "C" void sub_main_003A8C88(Unk_Mtx34 *m, f32 s, f32 c);
extern "C" f32 sub_main_002DBEFC(f32 y, f32 x);

static inline f32 SpinOf(f32 s, f32 c, f32 rate) {
    return sub_main_002DBEFC(s, c) * 0.0245436933f * rate * 40.7436638f;
}
extern "C" s32 sub_main_003A885C(Unk_Mtx34 *arg0, const Vec3 *arg1, s32 arg2, f32 arg_s0) {
    f32 sin1, cos1, sin0, cos0;
    if (sub_main_004CFE28(arg0, arg1, &sin0, &cos0, &sin1, &cos1, arg2, 0) != 0) {
        if (arg_s0 == 1.0f) {
            sub_main_003A8C24(arg0, sin0, cos0);
            sub_main_003A8C88(arg0, sin1, cos1);
        } else {
            f32 s0, c0;
            sub_main_00164584(&s0, &c0, SpinOf(sin0, cos0, arg_s0));
            sub_main_003A8C24(arg0, s0, c0);
            f32 s1, c1;
            sub_main_00164584(&s1, &c1, SpinOf(sin1, cos1, arg_s0));
            sub_main_003A8C88(arg0, s1, c1);
        }
        return 1;
    }
    return 0;
}
