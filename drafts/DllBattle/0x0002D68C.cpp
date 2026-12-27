//@flags: fpreg
//! DllBattle:0x0002D68C sub_DllBattle_0002D68C
#include "types.h"
#include "DllBattle/Btl_Anchor2D68C.h"

extern "C" void sub_DllBattle_0007413C(f32 *, f32 *, f32);

//! DllBattle:0x0002D68C sub_DllBattle_0002D68C
extern "C" bool sub_DllBattle_0002D68C(Btl_Anchor *self, u32 arg1, Vec3 *out) {
    f32 var_s0;
    f32 var_s1;
    f32 var_s2;
    switch (arg1) {
    case 0:
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        break;
    case 1:
    case 2:
    case 5:
        var_s1 = 21.0f;
        f32 h12 = 0.0f;
        var_s0 = h12;
        goto block_29;
    case 4:
    case 9:
        out->x = 0.0f;
        out->y = 58.0f;
        out->z = 0.0f;
        break;
    case 6:
        var_s1 = 42.0f;
        f32 h5 = 0.0f;
        var_s2 = 12.0f;
        var_s0 = h5;
        goto block_30;
    case 7:
        var_s0 = 0.0f;
        var_s1 = 48.0f;
        var_s2 = 25.0f;
        goto block_30;
    case 8:
        var_s0 = 0.0f;
        var_s1 = 40.0f;
        var_s2 = 30.0f;
        goto block_30;
    case 10:
        var_s0 = 0.0f;
        var_s1 = 8.0f;
        var_s2 = -44.0f;
        goto block_30;
    case 11:
        var_s0 = -13.0f;
        var_s1 = 27.0f;
        var_s2 = 21.0f;
        goto block_30;
    case 12:
        var_s0 = 13.0f;
        var_s1 = 27.0f;
        var_s2 = 21.0f;
        goto block_30;
    case 13:
        var_s0 = -14.0f;
        var_s1 = 7.0f;
block_29:
        var_s2 = 27.0f;
block_30:
        out->x = var_s0;
        out->y = var_s1;
        out->z = var_s2;
        break;
    case 14:
        out->x = 14.0f;
        f32 h4 = 7.0f;
        f32 h7 = 27.0f;
        out->y = h4;
        out->z = h7;
        break;
    case 3:
    default:
        f32 h13 = 0.0f;
        out->x = h13;
        f32 h8 = 29.0f;
        out->y = h8;
        out->z = h13;
        break;
    }
    const Vec3 *scale = self->m_scale->vf15();
    Vec3 sc = *scale;
    f32 h2 = sc.z;
    out->x *= sc.x;
    f32 * h1 = &out->x;
    out->y *= sc.y;
    out->z *= h2;
    Vec3 rot = *self->vf19();
    sub_DllBattle_0007413C(&out->z, &out->y, -rot.x);
    f32 * h3 = &out->z;
    sub_DllBattle_0007413C(h1, h3, -rot.y);
    sub_DllBattle_0007413C(&out->x, &out->y, rot.z);
    s32 h0 = 1;
    const Vec3 *pos = self->vf2();
    out->x = out->x + pos->x;
    var_s0 = out->y;
    f32 h6 = var_s0;
    var_s1 = pos->y;
    out->y = h6 + var_s1;
    h6 = out->z;
    f32 h9 = pos->z;
    out->z = h6 + h9;
    return h0;
}
