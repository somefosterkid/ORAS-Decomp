//@flags: fpreg
//! 0x0033A09C sub_main_0033A09C
#include "types.h"
#include <math.h>
#include "main/Unk_sub_main_0033A09C.h"

extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);

static __forceinline void Set(Unk_0033A09C_Vec3 &v, f32 x, f32 y, f32 z) {
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline void Normalize(Unk_0033A09C_Vec3 &dst, const Unk_0033A09C_Vec3 &src) {
    f32 inv = 1.0f / sqrtf(src.x * src.x + src.y * src.y + src.z * src.z);
    dst.x = src.x * inv;
    dst.y = src.y * inv;
    dst.z = src.z * inv;
}

extern "C" Unk_0033A09C_Mtx34 *sub_main_0033A09C(Unk_0033A09C_Mtx34 *out, const Unk_0033A09C_Vec3 *pos,                                                  const Unk_0033A09C_Vec3 *target, f32 twist) {
    const Unk_0033A09C_Vec3 * h4 = pos;
    const Unk_0033A09C_Vec3 *target_c = target;
    f32 x;
    f32 y;
    f32 z;
    f32 sinv;
    f32 cosv;
    Unk_0033A09C_Vec3 look;
    {
        const Unk_0033A09C_Vec3 * pos_in = pos;
        y = pos->y - target_c->y;
        x = pos_in->x - target_c->x;
        z = pos->z - target_c->z;
        look.x = x;
        look.y = y;
        look.z = z;
    }
    if (look.x == 0.0f && look.z == 0.0f) {
        Unk_0033A09C_Mtx34 * out_in = out;
        out_in->m[0][0] = 1.0f;
        out_in->m[0][1] = 0.0f;
        out_in->m[0][2] = 0.0f;
        out_in->m[0][3] = -pos->x;
        out_in->m[1][0] = 0.0f;
        out_in->m[1][1] = 0.0f;
        out_in->m[2][0] = 0.0f;
        s32 h2 = 2;
        out_in->m[h2][h2] = 0.0f;
        if (look.y <= 0.0f) {
            out_in->m[1][h2] = 1.0f;
            out_in->m[1][3] = -h4->z;
            out_in->m[h2][1] = -1.0f;
            out_in->m[h2][3] = pos->y;
            return out_in;
        }
        out_in->m[1][h2] = -1.0f;
        out_in->m[1][3] = pos->z;
        out_in->m[h2][1] = 1.0f;
        out_in->m[h2][3] = -target_c->y;
        return out_in;
    }
    Unk_0033A09C_Vec3 right;
    Unk_0033A09C_Vec3 up;
    Set(right, look.z, 0.0f, -look.x);
    Normalize(look, look);
    Normalize(right, right);
    f32 h3 = look.x * right.y;
    Set(up, look.y * right.z - look.z * right.y, look.z * right.x - look.x * right.z, h3 - look.y * right.x);
    sub_main_00164584(&sinv, &cosv, twist);
    f32 m00 = up.x * sinv + cosv * right.x;
    f32 m02 = up.z * sinv + cosv * right.z;
    f32 m01 = up.y * sinv;
    out->m[0][0] = m00;
    out->m[0][1] = m01;
    f32 h1 = up.z;
    out->m[0][2] = m02;
    Unk_0033A09C_Mtx34 *out_c = out;
    f32 h0 = right.z;
    out_c->m[0][3] = -(pos->x * m00 + pos->y * m01 + pos->z * m02);
    f32 m10 = up.x * cosv - right.x * sinv;
    f32 m11 = up.y * cosv;
    f32 m12 = h1 * cosv - sinv * h0;
    out_c->m[1][0] = m10;
    out_c->m[1][1] = m11;
    out_c->m[1][2] = m12;
    out_c->m[1][3] = -(pos->x * m10 + pos->y * m11 + m12 * pos->z);
    out_c->m[2][0] = look.x;
    out_c->m[2][1] = look.y;
    out->m[2][2] = look.z;
    out_c->m[2][3] = -(pos->x * look.x + pos->y * look.y + pos->z * look.z);
    return out_c;
}
