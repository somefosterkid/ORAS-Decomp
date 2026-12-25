//@flags: fpreg
//! 0x004BC740 sub_main_004BC740
#include "types.h"
#include "main/Unk_main_004BC740.h"
extern "C" void sub_main_002DB620(Mtx34 *, const Unk_Quat_003375C4 *, int);
extern "C" void sub_main_0056D4E8(const Unk_Quat_003375C4 *, Unk_Quat_003375C4 *, f32);
extern "C" void sub_main_0056D5E8(const Vec3 *, Vec3 *, f32);
static __forceinline void Rotate(Mtx34 * const &mtx, const Unk_Quat_003375C4 * const &q) { sub_main_002DB620(mtx, q, 1); }
static __forceinline void Translate(Vec3 &v, const Mtx34 &m) {
    v.x = m.m[0][3];
    v.y = m.m[1][3];
    v.z = m.m[2][3];
}
static __forceinline void SetTranslate(Mtx34 &m, const Vec3 &v) {
    m.m[0][3] = v.x;
    m.m[1][3] = v.y;
    m.m[2][3] = v.z;
}
extern "C" void sub_main_004BC740(const Unk_main_004BC740_Src *src, Unk_main_004BC740_Out *out, f32 t) {
    u32 f;
    if (src->m_flags & 0x20) {
        f = out->m_flags;
    } else {
        if (src->m_flags & 4) {
            out->m_pos = *src->m_pos;
        } else {
            sub_main_0056D5E8(src->m_pos, &out->m_pos, t);
        }
        f = out->m_flags & ~0x02800000u;
        out->m_flags = f;
    }
    out->m_flags = f & ~0x0C000000u;
    if (!(src->m_flags & 0x10)) {
        Unk_Quat_003375C4 tmp;
        const Unk_Quat_003375C4 *q;
        if (src->m_flags & 2) {
            q = src->m_rot;
        } else {
            sub_main_0056D4E8(src->m_rot, &tmp, t);
            q = &tmp;
        }
        if (src->m_flags & 8) {
            Mtx34 *mtx = &out->m_mtx;
            Vec3 pos;
            Translate(pos, out->m_mtx);
            Rotate(mtx, q);
            SetTranslate(out->m_mtx, pos);
        } else {
            sub_main_002DB620(&out->m_mtx, q, 1);
        }
    }
    if (!(src->m_flags & 8)) {
        Vec3 tmp;
        const Vec3 *p = src->m_scale;
        if (!(src->m_flags & 1)) {
            sub_main_0056D5E8(src->m_scale, &tmp, t);
            p = &tmp;
        }
        SetTranslate(out->m_mtx, *p);
    }
}
