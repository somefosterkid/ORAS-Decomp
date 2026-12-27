//@flags: fpreg
//! 0x003F0AA4 sub_main_003F0AA4
#include "types.h"
#include "RemovedCall.h"
#include "main/Unk_Mtx33_003F0AA4.h"
#include "proto/sub_main_00164584.h"

extern "C" Unk_data_00586C14_003F0AA4 data_00586C14;

static __forceinline bool Ask1(s32 type) {
    if (type != 0) {
    } else {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(f32 angle) {
    if (angle == 0.0f) {
        return true;
    }
    return false;
}

extern "C" void sub_main_003F0AA4(Unk_Mtx33_003F0AA4 *out, s32 type, const f32 *angles, bool first,
                                  const Unk_Mtx33_003F0AA4 *base)
{
    s32 order[3];
    order[0] = data_00586C14.m_174[0];
    order[1] = data_00586C14.m_174[1];
    order[2] = data_00586C14.m_174[2];
    if (Ask1(type)) {
    } else if (type == 1) {
        order[0] = 1;
        order[1] = 0;
    } else {
        sub_removed(0, 0, 0);
    }
    *out = *base;
    for (s32 i = 0; i < 3; i++) {
        s32 axis = order[i];
        f32 angle = angles[axis];
        if (!Ask2(angle)) {
            if (first) {
                switch (axis) {
                case 0:
                    {
                        f32 s, c;
                        sub_main_00164584(&s, &c, angle * 40.7436638f);
                        out->m00 = c;
                        out->m01 = 0.0f;
                        out->m02 = s;
                        out->m10 = 0.0f;
                        out->m11 = 1.0f;
                        out->m12 = 0.0f;
                        out->m20 = -s;
                        out->m21 = 0.0f;
                        out->m22 = c;
                    }
                    break;
                case 1:
                    {
                        f32 s, c;
                        sub_main_00164584(&s, &c, angle * 40.7436638f);
                        float const &c0 = 1.0f; out->m00 = c0;
                        out->m01 = 0.0f;
                        out->m02 = 0.0f;
                        out->m10 = 0.0f;
                        out->m11 = c;
                        out->m12 = -s;
                        out->m20 = 0.0f;
                        out->m21 = s;
                        out->m22 = c;
                    }
                    break;
                default:
                    {
                        f32 s, c;
                        sub_main_00164584(&s, &c, angle * 40.7436638f);
                        out->m00 = c;
                        out->m01 = -s;
                        out->m02 = 0.0f;
                        out->m10 = s;
                        out->m11 = c;
                        out->m12 = 0.0f;
                        out->m20 = 0.0f;
                        out->m21 = 0.0f;
                        out->m22 = 1.0f;
                    }
                    break;
                }
                first = false;
            } else {
                f32 a00 = out->m00;
                f32 a01 = out->m01;
                f32 a02 = out->m02;
                f32 a10 = out->m10;
                f32 a11 = out->m11;
                f32 a12 = out->m12;
                f32 a20 = out->m20;
                f32 a21 = out->m21;
                f32 a22 = out->m22;
                s32 axis_in1 = axis;
                switch (axis_in1) {
                case 0:
                    {
                        f32 s, c;
                        sub_main_00164584(&s, &c, angle * 40.7436638f);
                        f32 ns = -s;
                        out->m00 = a00 * c + a02 * ns;
                        out->m01 = a01;
                        out->m02 = a00 * s + a02 * c;
                        out->m10 = a10 * c + a12 * ns;
                        out->m11 = a11;
                        out->m12 = a10 * s + a12 * c;
                        out->m20 = a20 * c + a22 * ns;
                        out->m21 = a21;
                        out->m22 = a20 * s + a22 * c;
                    }
                    break;
                case 1:
                    {
                        f32 s, c;
                        sub_main_00164584(&s, &c, angle * 40.7436638f);
                        f32 ns = -s;
                        out->m00 = a00;
                        out->m01 = a01 * c + a02 * s;
                        out->m02 = a01 * ns + a02 * c;
                        out->m10 = a10;
                        out->m11 = a11 * c + s * a12;
                        out->m12 = a11 * ns + a12 * c;
                        out->m20 = a20;
                        out->m21 = a21 * c + a22 * s;
                        out->m22 = a21 * ns + a22 * c;
                    }
                    break;
                default:
                    {
                        f32 s, c;
                        sub_main_00164584(&s, &c, angle * 40.7436638f);
                        f32 ns = -s;
                        out->m00 = a00 * c + a01 * s;
                        out->m01 = a00 * ns + a01 * c;
                        out->m02 = a02;
                        out->m10 = a10 * c + a11 * s;
                        out->m11 = a10 * ns + a11 * c;
                        out->m12 = a12;
                        out->m20 = a20 * c + a21 * s;
                        out->m21 = a20 * ns + a21 * c;
                        out->m22 = a22;
                    }
                    break;
                }
            }
        }
    }
}
