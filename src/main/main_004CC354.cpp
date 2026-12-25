//@flags: fpreg
//! 0x004CC354 sub_main_004CC354
#include "types.h"
#include "Vec3.h"
#include "main/sub_main_004CC164.h"

extern "C" void sub_main_004CC354(Unk_CameraOwner_0039487C *camera, s32 *x, s32 *y, Vec3 *position, Unk_QuadImage *image) {
    f32 fx;
    f32 fy;
    sub_main_004CC164(camera, &fx, &fy, position, image);
    *x = static_cast<s32>(fx * 399.0f);
    *y = static_cast<s32>(fy * 239.0f);
}
