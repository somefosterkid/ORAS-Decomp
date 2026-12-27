//! DllField:0x0008026C sub_DllField_0008026C
#include "types.h"

// Splits the pair (x, y) into what cancels (*pb) and what is left (*pa).
extern "C" void sub_DllField_0008026C(f32 *pa, f32 *pb, f32 x, f32 y)
{
    f32 negY;
    f32 diff = x - y;
    f32 negX = -x;
    negY = -y;
    if (((x < 0.0) && (0.0 < y)) || ((0.0 < x && (y < 0.0)))) {
        f32 absX;
        if (!(x < 0.0)) {
            absX = x;
        } else {
            absX = negX;
        }
        f32 absY;
        if ((0.0 <= y)) {
            absY = y;
        } else {
            absY = negY;
        }
        if (!(absX < absY)) {
            *pb = negY;
            *pa = diff;
        } else {
            *pb = x;
            *pa = 0.0;
        }
        return;
    }
    f32 absX;
    absX = (!(x < 0.0)) ? x : -x;
    if (!(y < 0.0)) {
        negY = y;
    }
    if (!(absX < negY)) {
        *pb = y;
        *pa = diff;
        return;
    } else {
        *pb = x;
        *pa = 0.0;
        return;
    }
}

