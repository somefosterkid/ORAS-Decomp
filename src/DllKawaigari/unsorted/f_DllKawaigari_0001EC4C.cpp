//@flags: fpreg
#include "types.h"

// Trimmed mean of five samples (int version of f_DllKawaigari_0001EB30): the new sample x replaces slot idx.
//! DllKawaigari:0x0001EC4C f_DllKawaigari_0001EC4C
s32 f_DllKawaigari_0001EC4C(s32* p, s32 x, s32 idx) {
    s32 mn = x;
    s32 mx = mn;
    s32 imn = -1;
    s32 imx = imn;
    for (s32 i = 0; i < 4; i++) {
        s32 v = p[i];
        if (v < mn) {
            mn = v;
            imn = i;
        }
        if (mx < v) {
            mx = v;
            imx = i;
        }
    }
    s32 sum = 0;
    for (s32 i = 0; i < 4; i++) {
        if (imn != i && imx != i) {
            sum += p[i];
        }
    }
    if (imn != -1 && imx != -1) {
        sum += x;
    }
    p[idx] = x;
    return sum / 3;
}
