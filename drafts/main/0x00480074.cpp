//@flags: fpreg
//! 0x00480074 sub_main_00480074
#include "types.h"
#include "MathTypes.h"
#include "proto/sub_00195BC0.h"

class Unk_sub_main_00476EC0_Arg0;

extern Mtx33f data_00672DEC;

extern "C" {
s32 sub_00476EC0(Unk_sub_main_00476EC0_Arg0 *obj, Vec4 *out, s32 a2, f32);
void sub_main_003F0AA4(Mtx33f *out, s32 order, const Vec3 &rot, s32 isRad, const Mtx33f *base);
}

static inline f32 Min(f32 a, f32 b) { return a > b ? b : a; }
static inline f32 Max(f32 a, f32 b) { return a > b ? a : b; }

static inline bool IsEmpty(const Vec3 *box) {
    return box[1].x - box[0].x <= 0.0f || box[1].y - box[0].y <= 0.0f || box[1].z - box[0].z <= 0.0f;
}

extern "C" bool sub_main_00480074(Vec3 *out, Unk_sub_main_00476EC0_Arg0 *obj, s32 flag, f32 angle) {
    Mtx33f mtx;
    const Mtx33f *base = &data_00672DEC;
    Vec4 box[2];
    box[0].x = 0.0f;
    box[0].y = 0.0f;
    box[0].z = 0.0f;
    f32 h4 = 0.0f;
    box[0].w = 0.0f;
    box[1].x = h4;
    box[1].y = 0.0f;
    box[1].z = 0.0f;
    box[1].w = 0.0f;
    if (obj == 0 || !sub_00476EC0(obj, box, 0, box[1].w)) {
        return false;
    }
    out[0].x = box[0].x;
    f32 h2 = box[0].y;
    out[0].y = h2;
    out[0].z = box[0].z;
    out[1].x = box[1].x;
    out[1].y = box[1].y;
    out[1].z = box[1].z;
    Mtx33f *mtx_at = &mtx;
    const s32 &k = 1;
    const Mtx33f * arg1_4 = base;
    Mtx33f * arg1_0 = mtx_at;
    f32 h3 = 0.0f;
    f32 h0 = angle;
    sub_main_003F0AA4(arg1_0, 0, Vec3Init(h0, 0.0f, 0.0f), k, arg1_4);
    f32 h1 = out[0].x;
    Vec3 pts[4];
    pts[0].Set(h1, 0.0f, 0.0f);
    pts[1].Set(out[1].x, 0.0f, 0.0f);
    pts[2].Set(h3, 0.0f, out[0].z);
    pts[3].Set(0.0f, 0.0f, out[1].z);
    for (u32 i = 0; i < 4; i++) {
        sub_00195BC0(&pts[i], &mtx, &pts[i]);
    }
    Vec3 mx = pts[0];
    Vec3 mn = pts[0];
    for (s32 i = 1; i < 4; i++) {
        if (mn.x > pts[i].x) {
            mn.x = pts[i].x;
        } else if (mx.x <= pts[i].x) {
            mx.x = pts[i].x;
        }
        if (mn.z > pts[i].z) {
            mn.z = pts[i].z;
        } else if (mx.z <= pts[i].z) {
            mx.z = pts[i].z;
        }
    }
    out[0].x = mn.x;
    out[0].z = mn.z;
    out[1].x = mx.x;
    out[1].z = mx.z;
    if (flag) {
        out[1].y -= out[0].y;
        out[0].y = 0.0f;
    }
    return !IsEmpty(out);
}
