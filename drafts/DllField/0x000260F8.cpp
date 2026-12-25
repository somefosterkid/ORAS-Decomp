//@flags: fpreg
//! DllField:0x000260F8 sub_DllField_000260F8
#include "types.h"
#include "proto/sub_DllField_00000330.h"
#include "DllField/Unk_DllField_CamLead.h"
#include "DllField/Unk_DllField_this_0001CE84.h"

extern "C" {
void sub_DllField_00000B70(f32 *pSin, f32 *pCos, f32 fidx);
void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
u32 sub_DllField_00000E90(Vec3 *out, f32 *len, const Vec3 *v);
}

static __forceinline void Put(Vec3 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}
static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b) {
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline Vec3 Sub(Vec3 a, const Vec3 &b) {
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Vec3 Scale(const Vec3 &a, f32 f) {
    Vec3 r;
    r.x = a.x * f;
    r.y = a.y * f;
    r.z = a.z * f;
    return r;
}
static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

extern "C" void sub_DllField_000260F8(const Unk_DllField_CamLeadOwner *owner, Vec3 *out,
                                      const Unk_DllField_CamLeadBase *base, const Unk_DllField_CamLeadTurn *turn,
                                      const Unk_DllField_CamState *prev, const f32 *unused,
                                      const Unk_DllField_CamLeadDist *dist, const Unk_DllField_CamLeadParam *param,
                                      s32 mode) {
    Vec3 r;
        f32 x;
    const Vec3 &pos = base->m_40;
    Vec3 diff;
    f32 len;
    if (mode != 0 && owner->m_38 != 0) {
        const Unk_DllField_CamLeadRange &range = param->m_44;
        const Vec3 &dir = prev->m_20;
        const Mtx33f &rot = prev->m_rot;
        f32 t = 0.020000001f;
        x = 0.0f;
        f32 y = 0.0f;
        if (turn->m_38 != 0.0f) {
            f32 d = t;
            if (dist->m_28 > d) {
                d = dist->m_28;
            }
            f32 fovy = prev->m_fovy;
            f32 aspect = prev->m_64;
            if (d <= 0.0f) {
                sub_DllField_00000330(0, 0, 0);
                d = 0.000001f;
            }
            f32 sc[2];
            sub_DllField_00000B70(&sc[0], &sc[1], fovy * 0.5f * 40.7436638f);
            const Unk_DllField_CamLeadTurn * turn_in = turn;
            f32 h = sc[0] / sc[1] * d;
            x = h * aspect * range.m_C;
            if (x <= range.m_10) {
                x = range.m_10;
            }
            if (turn_in->m_38 < 0.0f) {
                x = -x;
            }
            y = range.m_18;
            if (h * range.m_14 > y) {
                y = h * range.m_14;
            }
        }
        Vec3 q = pos;
        f32 y_in = y;
        r = pos;
        Vec3 v;
        Put(&v, x, y_in, 0.0f);
        sub_DllField_00000B80(&v, &rot, &v);
        Vec3 p;
        p.x = pos.x + v.x;
        p.y = pos.y + v.y;
        p.z = pos.z + v.z;
        Vec3 *diff_at = &diff;
        Put(diff_at, p.x - pos.x, p.y - pos.y, p.z - pos.z);
        if (sub_DllField_00000E90(diff_at, &len, diff_at)) {
            const Unk_DllField_CamState * prev_in = prev;
            q = Add(p, Scale(diff, 4.0f));
            p = q;
            if (turn->m_49 != 0) {
                p = Add(q, Scale(diff, 2.0f));
            }
            Vec3 rel = Sub(pos, prev_in->m_pos);
            f32 dot = Dot(rel, ((Vec3) dir));
            if (!(dot <= t)) {
                t = dot;
            }
            if (turn->m_49 != 0) {
                t += 2.0f;
            }
            r = Sub(q, Scale(dir, t));
        }
        out[0] = pos;
        out[1] = prev->m_pos;
        Put(&out[2], p.x, p.y, p.z);
        Put(&out[3], q.x, q.y, q.z);
        Put(&out[4], r.x, r.y, r.z);
    } else {
        Vec3 v = pos;
        out[0] = out[1] = out[2] = out[3] = out[4] = v;
    }
}
