//@flags: fpreg
//! DllBattle:0x0002D68C sub_DllBattle_0002D68C
#include "types.h"
#include "DllBattle/Btl_Anchor2D68C.h"

extern "C" void sub_DllBattle_0007413C(f32 *, f32 *, f32);

//! DllBattle:0x0002D68C sub_DllBattle_0002D68C
extern "C" s32 sub_DllBattle_0002D68C(Btl_Anchor *self, u32 arg1, Vec3 *out) {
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
        var_s0 = 0.0f;
        var_s1 = 21.0f;
        goto block_29;
        case 4:
        case 9:
        out->x = 0.0f;
        out->y = 58.0f;
        out->z = 0.0f;
        break;
        case 6:
        var_s0 = 0.0f;
        var_s1 = 42.0f;
        var_s2 = 12.0f;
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
        out->y = 7.0f;
        out->z = 27.0f;
        break;
        case 3:
        default:
        out->x = 0.0f;
        out->y = 29.0f;
        out->z = 0.0f;
        break;
    }
    const Vec3 *scale = self->m_scale->vf15();
    const Vec3 * scale_t42 = scale;
    Vec3 sc = *scale_t42;
    out->x *= sc.x;
    out->y *= sc.y;
    out->z *= sc.z;
    Vec3 rot = *self->vf19();
    sub_DllBattle_0007413C(&out->z, &out->y, -rot.x);
    sub_DllBattle_0007413C(&out->x, &out->z, -rot.y);
    sub_DllBattle_0007413C(&out->x, &out->y, rot.z);
    const Vec3 *pos = self->vf2();
    out->x = out->x + pos->x;
    out->y = out->y + pos->y;
    out->z = out->z + pos->z;
    return 1;
}
