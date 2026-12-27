//! 0x00393BD0 sub_main_00393BD0
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_004CB8A0.h"
#include "main/Unk_main_CameraView_00393BD0.h"

extern "C" f32 sub_main_00164794(f32 fidx);
extern "C" f32 sub_main_00173EB0(f32 fidx);
extern "C" void sub_main_00315E2C(Unk_main_CameraViewSrc_00393BD0 *camera, Vec3 *up);
extern "C" void sub_main_00316D18(Unk_main_CameraViewSrc_00393BD0 *camera, f32 twist);
extern "C" void sub_main_004CBB74(Unk_main_CameraView_00393BD0 *camera, Vec3 *target);
extern "C" u8 data_005A55FC;
extern "C" Unk_main_Globals006173F0 data_006173F0;

static __forceinline void Panic()
{
    for (;;) {
        if (data_006173F0.m_6c != 0) {
            ((void (*)(u8 *))data_006173F0.m_6c)(&data_005A55FC);
        }
    }
}

extern "C" void sub_main_00393BD0(Unk_main_CameraView_00393BD0 *self, s32 mode, f32 pitch, f32 yaw, f32 twist)
{
    Vec3 target;
    sub_main_004CBB74(self, &target);
    Unk_main_CameraView_00393BD0 * self_in_2 = self;
    Unk_main_CameraViewSrc_00393BD0 *src = self_in_2->vf21();
    Vec3 pos;
    Unk_main_CameraViewSrc_00393BD0 * h2 = src;
    pos.x = h2->m_4c[0][3];
    pos.y = src->m_4c[1][3];
    pos.z = src->m_4c[2][3];
    f32 h0 = pos.z;
    Vec3 diff;
    diff.x = target.x - pos.x;
    diff.y = target.y - pos.y;
    diff.z = target.z - h0;
    target.x = pos.x;
    target.y = pos.y;
    target.z = pos.z;
    f32 pitch_in = pitch;
    f32 p = pitch_in * 40.743664f;
    f32 len = sqrtf(diff.x * diff.x + diff.y * diff.y + diff.z * diff.z);
    Unk_main_CameraView_00393BD0 * self_in_3 = self;
    f32 cp = sub_main_00173EB0(p);
    pitch_in = yaw * 40.743664f;
    target.x += cp * sub_main_00164794(pitch_in) * len;
    f32 cp2 = sub_main_00173EB0(p);
    target.z -= (cp2 * sub_main_00173EB0(pitch_in)) * len;
    target.y += sub_main_00164794(p) * len;
    Unk_main_CameraView_00393BD0 * self_in = self_in_3;
    self_in_3->vf14(&target);
    if (mode == 1) {
        Vec3 up;
        up.z = 0.0f;
        up.x = sub_main_00164794(((f32) (twist * 40.743664f)));
        up.y = sub_main_00173EB0(((f32) (twist * 40.743664f)));
        if (sub_main_004CB8A0(self_in) != 1) {
            Panic();
        }
        sub_main_00315E2C(self_in->vf21(), &up);
    } else {
        if (sub_main_004CB8A0(self_in) != 0) {
            Panic();
        }
        sub_main_00316D18(self_in->vf21(), twist);
    }
}
