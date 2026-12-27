//@flags: fpreg
//! 0x003902D4 sub_main_003902D4
#include "types.h"
#include "MathTypes.h"
#include "Unk_003902D4.h"
#include "Unk_ScreenBounds_0038ED4C.h"

extern "C" s32 sub_main_004CCD98(Unk_003902D4_Source *src, Unk_Bounds4_0038ED4C *out);
extern "C" void sub_main_0038ED4C(Unk_Bounds4_0038ED4C *out, const Unk_Bounds4_0038ED4C *box, Unk_CameraSource_0038ED4C *source, const Vec4 *world);

extern "C" s32 sub_main_003902D4(Unk_Bounds4_0038ED4C *arg0, Unk_003902D4_Source *arg1, Unk_CameraSource_0038ED4C *arg2) {
    Unk_Bounds4_0038ED4C a;
    Vec4 b[3];
    a.min.Set(0.0f, 0.0f, 0.0f, 0.0f);
    a.max.Set(0.0f, 0.0f, 0.0f, 0.0f);
    s32 r = sub_main_004CCD98(arg1, &a);
    if (r != 0) {
        arg1->Unk3C(b);
        sub_main_0038ED4C(arg0, &a, arg2, b);
        r = 1;
    }
    return r;
}
