//@flags: fpreg
//! 0x0038ED4C sub_main_0038ED4C
#include "types.h"
#include "Unk_ScreenBounds_0038ED4C.h"
#include "MathTypes.h"
#include "Vec3.h"

extern "C" void sub_main_001236DC(Mtx44 *out, const Mtx44 *a, const Unk_Mtx44Rows_0038ED4C *b);
extern "C" void sub_main_00195FF4(Vec4 *out, const Mtx44 *m, const Vec3 *v);

static inline f32 MinF(f32 a, f32 b) { return a < b ? a : b; }
static inline f32 MaxF(f32 a, f32 b) { return a > b ? a : b; }

static inline void DivXYZ(Vec4 &v, f32 d) {
    v.x /= d;
    v.y /= d;
    v.z /= d;
}

extern "C" void sub_main_0038ED4C(Unk_Bounds4_0038ED4C *out, const Unk_Bounds4_0038ED4C *box,                                   Unk_CameraSource_0038ED4C *source, const Mtx34 *world) {
    u32 i;
    u32 j;
    Unk_Bounds4_0038ED4C * out_l = out;
    Unk_CameraSource_0038ED4C * source_l = source;
    Mtx44 m = source->GetCamera()->m_1a8;
    Mtx34 view = source_l->GetCamera()->m_148;
    sub_main_001236DC(&m, &m, &Unk_Widen_0038ED4C(view));
    sub_main_001236DC(&m, &m, &Unk_Widen_0038ED4C(*world));
    Vec4 min;
    Vec4 max;
    i = 0;
    for (;;) {
        if (i < 2) {
            Vec3 p;
            if (i) {
                p.x = box->max.x;
            } else {
                p.x = box->min.x;
            }
            j = 0;
            for (; j < 2; j++) {
                p.y = j ? box->max.y : box->min.y;
                for (u32 k = 0; k < 2; k++) {
                    p.z = !(k) ? box->min.z : box->max.z;
                    Vec4 v;
                    sub_main_00195FF4(&v, &m, &p);
                    u32 k_in = k;
                    if (v.w > 0.0f) {
                        DivXYZ(v, v.w);
                    } else {
                        f32 k_2 = 1.0f;
                        DivXYZ(v, k_2 - v.w);
                    }
                    if (i == j && j == k_in && i == 0) {
                        min.x = max.x = v.x;
                        min.y = max.y = v.y;
                        min.z = max.z = v.z;
                        min.w = max.w = v.w;
                    } else {
                        min.x = MinF(min.x, v.x);
                        min.y = MinF(min.y, v.y);
                        min.z = MinF(min.z, v.z);
                        min.w = MinF(min.w, v.w);
                        max.x = MaxF(max.x, v.x);
                        max.y = MaxF(max.y, v.y);
                        max.z = MaxF(max.z, v.z);
                        max.w = MaxF(max.w, v.w);
                    }
                }
            }
            i++;
        } else {
            break;
        }
    }
    out_l->max.w = max.w;
    out_l->min = min;
    out_l->max = max;
}
