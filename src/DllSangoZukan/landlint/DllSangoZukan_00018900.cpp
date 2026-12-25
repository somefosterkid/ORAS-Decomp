//! DllSangoZukan:0x00018900 sub_DllSangoZukan_00018900
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_this_00018900.h"

extern "C" void sub_DllSangoZukan_00017FF0(Unk_DllSangoZukan_struct_0000AC48 *object, f32 arg_s0);

extern "C" void sub_DllSangoZukan_00018900(Unk_DllSangoZukan_this_00018900 *self) {
    Unk_DllSangoZukan_this_00018900 * self2 = self;  // needed for the match
    f32 frame = 2.0f;
    f32 lo = 0.0f, hi = 0.0f;
    f32 t = self2->m_228;
    s32 i;
    for (i = 0; i < 2; i++) {
        lo = 30.0f * i;
        hi = 30.0f * (i + 1);
        if (lo - 0.0001f < t && t < hi) {
            break;
        }
    }
    if (i < 2) {
        f32 rate = (t - lo) / (hi - lo);
        if (rate < 0.0f) {
            rate = 0.0f;
        } else if (rate > 1.0f) {
            rate = 1.0f;
        }
        frame = (f32)i + rate;
    }
    sub_DllSangoZukan_00017FF0(self2->m_284, frame);
}
