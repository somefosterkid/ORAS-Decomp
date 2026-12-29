// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003A8758.cpp
// file: src/main/unsorted/sub_003A8758__0x003A8758.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x003A8758 sub_003A8758
extern "C" bool sub_004CFD48(void* self, u32 kind, f32* a, f32* b, f32* c, f32* d, u32 e, u32 f);
extern "C" f32 sub_002DBEFC(f32 sine, f32 cosine);
extern "C" void sub_00164584(f32* sine, f32* cosine, f32 index);
extern "C" void sub_003A8C24(void* self, f32 sine, f32 cosine);
extern "C" void sub_003A8BC0(void* self, f32 sine, f32 cosine);
static inline void PutFirst(void* self, f32 radian) {
    f32 sine;
    f32 cosine;
    sub_00164584(&sine, &cosine, radian * 40.743664f);
    sub_003A8C24(self, sine, cosine);
}

static inline f32 Angle(f32 sine, f32 cosine) { return sub_002DBEFC(sine, cosine) * 0.024543693f; }
extern "C" bool sub_003A8758(void* self, u32 kind, u32 e, f32 weight) {
    f32 sy;
    f32 cy;
    f32 sx;
    f32 cx;
    if (!sub_004CFD48(self, kind, &sx, &cx, &sy, &cy, e, 0)) {
        return false;
    }
    if (weight == 1.0f) {
        sub_003A8C24(self, sx, cx);
        sub_003A8BC0(self, sy, cy);
    } else {
        PutFirst(self, Angle(sx, cx) * weight);
        f32 sine;
        f32 cosine;
        sub_00164584(&sine, &cosine, (Angle(sy, cy) * weight) * 40.743664f);
        sub_003A8BC0(self, sine, cosine);
    }
    return true;
}
