//@flags: fpreg
//! 0x003A8758 sub_main_003A8758
#include "types.h"
#include "Vec3.h"
#include "Unk_SinCosPair.h"
#include "main/Unk_Obj17C.h"

extern "C" s8 sub_main_004CFD48(const Unk_Mtx34 *pMtx, const Vec3 *pPos, f32 *pSin0, f32 *pCos0, f32 *pSin1, f32 *pCos1, s32 flip, s32 useB);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_003A8C24(Unk_Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_003A8BC0(Unk_Mtx34 *m, Unk_SinCosPair r);
extern "C" f32 sub_main_002DBEFC(f32 y, f32 x);

static __forceinline f32 SpinOf(const Unk_SinCosPair &p, f32 s) {
    return sub_main_002DBEFC(p.s, p.c) * 0.0245436933f * s * 40.7436638f;
}
static __forceinline void SinCos(Unk_SinCosPair *r, f32 x) { sub_main_00164584(&r->s, &r->c, x); }
extern "C" s32 sub_main_003A8758(Unk_Mtx34 *arg0, const Vec3 *arg1, s32 arg2, f32 arg_s0) {
    Unk_SinCosPair b;
    Unk_SinCosPair a;
    if (sub_main_004CFD48(arg0, arg1, &a.s, &a.c, &b.s, &b.c, arg2, 0) != 0) {
        if (arg_s0 == 1.0f) {
            sub_main_003A8C24(arg0, a);
            sub_main_003A8BC0(arg0, b);
        } else {
            Unk_SinCosPair r0;
            SinCos(&r0, SpinOf(a, arg_s0));
            sub_main_003A8C24(arg0, r0);
            Unk_SinCosPair r1;
            SinCos(&r1, SpinOf(b, arg_s0));
            sub_main_003A8BC0(arg0, r1);
        }
        return 1;
    }
    return 0;
}
