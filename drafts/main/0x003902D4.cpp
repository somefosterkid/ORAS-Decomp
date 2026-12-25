//@flags: fpreg
//! 0x003902D4 sub_main_003902D4
#include "types.h"
#include "MathTypes.h"
#include "Unk_003902D4.h"
extern "C" void sub_main_0038ED4C(s32, Vec4 *, s32, Vec4 *);
extern "C" s32 sub_main_004CCD98(Unk_003902D4_Source *, Vec4 *);
extern "C" s32 sub_main_003902D4(s32 arg0, Unk_003902D4_Source *arg1, s32 arg2) {
    Vec4 a[2];
    Vec4 b[3];
    a[0].Set(0.0f, 0.0f, 0.0f, 0.0f);
    a[1].Set(0.0f, 0.0f, 0.0f, 0.0f);
    s32 r = sub_main_004CCD98(arg1, a);
    if (r != 0) {
        arg1->Unk3C(b);
        sub_main_0038ED4C(arg0, a, arg2, b);
        r = 1;
    }
    return r;
}
