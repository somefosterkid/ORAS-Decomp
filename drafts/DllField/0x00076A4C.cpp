//@flags: fpreg
//! DllField:0x00076A4C sub_DllField_00076A4C
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_00076A4C.h"
#include "DllField/sub_DllField_0008B6DC.h"
#include "DllField/Unk_DllField_00062C58.h"
#include "DllField/Unk_DllField_AreaPosSender.h"
#include <math.h>

extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_0007F348(Unk_DllField_00076A4C_State *s);
extern "C" void sub_DllField_0008345C(const Unk_DllField_00076A4C_State *s, f32 *a, f32 *b);
extern "C" void sub_DllField_00086FA0(Unk_DllField_00076A4C_State *out, u32 id, Unk_DllField_00076A4C_Res *res,
                                      const u32 *src);

// sub_DllField_0008B6DC is declared in its header with s32 *; the record is passed by address (pointer-to-pointer cast only)
static __forceinline s32 Kind(const Unk_DllField_00076A4C_State *s) {
    return sub_DllField_0008B6DC(reinterpret_cast<s32 *>(const_cast<Unk_DllField_00076A4C_State *>(s)));
}

static __forceinline f32 Abs(f32 v) {
    return (v >= 0.0f) ? v : -v;
}


static __forceinline f32 Complement(f32 v) {
    return (v >= 0.0f) ? 18.0f - v : -18.0f - v;
}

static __forceinline f32 Shorten(const f32 &v) {
    return (0.0f <= v) ? v - 18.0f : v + 18.0f;
}
static __forceinline bool IsOpposite(const f32 &a, const f32 &b) {
    return (a > 0.0f && b < 0.0f) || (a < 0.0f && b > 0.0f);
}
extern "C" s32 sub_DllField_0008B6DC(s32 *);
extern "C" void sub_DllField_00076A4C(Unk_DllField_00076A4C_Owner *owner, const Unk_DllField_00076A4C_State *from,                                       const Unk_DllField_00076A4C_State *to, const Vec3 *dir, Vec3 *out) {
    s32 *from_t = (s32 *)from;
    f32 toBaseZ;
    Unk_DllField_00076A4C_State fromBase;
    f32 fromZ[2];
    f32 toZ;
    if (Kind(from) != Kind(to)) {
        sub_DllField_00000420(0, 0, 0);
    }
    if (sub_DllField_0008B6DC(from_t) == 0) {
        out->x = from->m_Cf - to->m_Cf;
        out->z = from->m_14 - to->m_14;
        return;
    } else {
        if (from->m_C == to->m_C) {
            out->x = from->m_18 - to->m_18;
            out->z = from->m_14 - to->m_14;
            return;
        }
    }
    Unk_DllField_00076A4C_Res *res = owner->m_34->m_10C;
    u32 id = res->m_7C;
    Unk_DllField_00076A4C_State toBase;
    sub_DllField_00086FA0(&fromBase, id, res, &from->m_8);
    f32 toBaseX;
    sub_DllField_00086FA0(&toBase, id, res, &to->m_8);
    Vec3 diff;
    diff.Set(0.0f, 0.0f, 0.0f);
    sub_DllField_0007F348(&fromBase);
    sub_DllField_0007F348(&toBase);
    f32 toX;
    f32 fromX[2];
    Vec3 * out_in = out;
    sub_DllField_0008345C(&fromBase, &fromX[0], &fromZ[1]);
    sub_DllField_0008345C(&toBase, &toBaseX, &toBaseZ);
    sub_DllField_0008345C(from, &fromX[1], &fromZ[0]);
    sub_DllField_0008345C(to, &toX, &toZ);
    fromX[0] = fromX[1] - fromX[0];
    fromZ[1] = fromZ[0] - fromZ[1];
    toBaseZ = toZ - toBaseZ;
    toBaseX = toX - toBaseX;
    diff.x = out_in->x = fromX[0] - toBaseX;
    diff.z = out_in->z = fromZ[1] - toBaseZ;
    if (Abs(diff.x) > 9.0f) {
        if (IsOpposite(diff.x, dir->x)) {
            out_in->x = Shorten(out_in->x);
        } else {
            out_in->x = Complement(out_in->x);
        }
    }
    if (Abs(diff.z) > 9.0f) {
        if (IsOpposite(diff.z, dir->z)) {
            out_in->z = Shorten(out_in->z);
        } else {
            out_in->z = Complement(out_in->z);
        }
    }
    if (from->m_10 != to->m_10) {
        if (Abs(out_in->x) > 9.0f) {
            out_in->x = Complement(out_in->x);
        }
        if (Abs(out_in->z) > 9.0f) {
            out_in->z = Complement(out_in->z);
        }
    }
    if (IsOpposite(out_in->x, dir->x)) {
        out_in->x = -out_in->x;
    }
    if (IsOpposite(out_in->z, dir->z)) {
        out_in->z = -out_in->z;
    }
}
