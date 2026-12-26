//! 0x00486938 sub_main_00486938
#include "types.h"
#include "NwMathCamera.h"

static inline void Add(Vec3 *r, const Vec3 *u, const Vec3 *v) {
    r->x = u->x + v->x;
    r->y = u->y + v->y;
    r->z = u->z + v->z;
}
// closest point on the triangle a, b, c to p (ab = b - a, ac = c - a, normal = its face normal)
using namespace nw::math;

extern "C" bool sub_main_00486938(f32 maxDistSq, Vec3 *out, const Vec3 *p, const Vec3 *a, const Vec3 *b, const Vec3 *c,
                                  const Vec3 *ab, const Vec3 *ac, const Vec3 *normal) {
    const Vec3 *ac_c = ac;
    Vec3 ap;
    VEC3Sub(&ap, p, a);
    if (VEC3Dot(&ap, normal) < 0.0f) {
        return false;
    }
    f32 d1 = VEC3Dot(&ap, ab);
    f32 d2 = VEC3Dot(&ap, ac_c);
    {
        f32 maxDistSq_in = maxDistSq;
        if (d1 <= 0.0f && d2 <= 0.0f) {
            *out = *a;
        } else {
            Vec3 bp;
            VEC3Sub(&bp, p, b);
            f32 d3 = VEC3Dot(&bp, ab);
            f32 d4 = VEC3Dot(&bp, ac_c);
            if (d3 >= 0.0f && d4 <= d3) {
                *out = *b;
            } else {
                f32 vc = d1 * d4 - d3 * d2;
                if (vc <= 0.0f && d1 >= 0.0f && d3 <= 0.0f) {
                    f32 v = d1 / (d1 - d3);
                    Vec3 t;
                    VEC3Scale(&t, ab, v);
                    Add(out, a, &t);
                } else {
                    Vec3 cp;
                    VEC3Sub(&cp, p, c);
                    f32 d5 = VEC3Dot(&cp, ab);
                    f32 d6 = VEC3Dot(&cp, ac_c);
                    if (d6 >= 0.0f && d5 <= d6) {
                        *out = *c;
                    } else {
                        f32 vb = d5 * d2 - d1 * d6;
                        if (vb <= 0.0f && d2 >= 0.0f && d6 <= 0.0f) {
                            f32 w = d2 / (d2 - d6);
                            Vec3 t;
                            VEC3Scale(&t, ac_c, w);
                            Add(out, a, &t);
                        } else {
                            f32 va = d3 * d6 - d5 * d4;
                            if (va <= 0.0f && d4 - d3 >= 0.0f && d5 - d6 >= 0.0f) {
                                f32 w = (d4 - d3) / ((d5 - d6) + (d4 - d3));
                                Vec3 t;
                                VEC3Sub(&t, c, b);
                                VEC3Scale(&t, &t, w);
                                Add(out, b, &t);
                            } else {
                                f32 denom = 1.0f / (vc + vb + va);
                                Vec3 * out_in = out;
                                f32 v = vb * denom;
                                const Vec3 * a_in = a;
                                Vec3 t1;
                                Vec3 t2;
                                VEC3Scale(&t1, ab, v);
                                f32 w = vc * denom;
                                VEC3Scale(&t2, ac_c, w);
                                Add(out_in, a_in, &t1);
                                t2.x = out_in->x + t2.x;
                                out_in->x = t2.x;
                                t2.y = out_in->y + t2.y;
                                out_in->y = t2.y;
                                t2.z = out_in->z + t2.z;
                                out_in->z = t2.z;
                            }
                        }
                    }
                }
            }
        }
        f32 dy = out->y - p->y;
        if (((f32) (out->x - p->x)) * ((f32) (out->x - p->x)) + dy * dy + ((f32) (out->z - p->z)) * ((f32) (out->z - p->z)) <= maxDistSq_in) {
            return true;
        }
    }
    return false;
}
