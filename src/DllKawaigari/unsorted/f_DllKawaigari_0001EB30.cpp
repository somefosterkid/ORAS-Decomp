//@flags: fpreg
#include "types.h"

// Trimmed mean of five samples: the four stored ones and the new one, dropping the smallest and the
// largest. The new sample then replaces slot idx.
//! DllKawaigari:0x0001EB30 f_DllKawaigari_0001EB30
f32 f_DllKawaigari_0001EB30(f32* p, s32 idx, f32 x) {
    f32 mx = x;
    f32 mn = mx;
    s32 imn = -1;
    s32 imx = -1;
    for (s32 i = 0; i < 4; i++) {
        f32 v = p[i];
        if (v < mn) {
            mn = v;
            imn = i;
        }
        if (mx < v) {
            mx = v;
            imx = i;
        }
    }
    f32 sum = 0.0f;
    for (s32 i = 0; i < 4; i++) {
        if (imn != i && imx != i) {
            sum += p[i];
        }
    }
    if (imn != -1 && imx != -1) {
        sum += x;
    }
    f32 avg = sum * (1.0f / 3.0f);
    p[idx] = x;
    return avg;
}
