//@flags: fpreg
//! 0x003D9928 sub_main_003D9928
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_004FA408.h"
static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline s32 Step1(const Vec3 *v, s32 ret, f32 best) {
    Vec3 d = *v;
    if (Dot(d, d) <= best) {
    } else {
        f32 d0 = Dot(d, Unk_main_ModelConstants::data_0063085C[0]);
        if (d0 > best) {
            best = d0;
            ret = 0;
        }
        f32 d1 = Dot(d, Unk_main_ModelConstants::data_0063085C[1]);
        if (d1 > best) {
            best = d1;
            ret = 1;
        }
        f32 d2 = Dot(d, Unk_main_ModelConstants::data_0063085C[2]);
        if (d2 > best) {
            best = d2;
            ret = 2;
        }
        f32 d3 = Dot(d, Unk_main_ModelConstants::data_0063085C[3]);
        if (d3 > best) {
            best = d3;
            ret = 3;
        }
    }
    return ret;
}
extern "C" s32 sub_main_003D9928(const Vec3 *v) {
    return Step1(v, 9, 0.0f);
}
