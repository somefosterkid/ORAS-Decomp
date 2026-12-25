//@flags: fpreg
//! DllField:0x00029F54 sub_DllField_00029F54
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "DllField/Unk_DllField_00029F54.h"

extern "C" s32 sub_DllField_00000E90(Vec3 *dst, f32 *length, const Vec3 *src);
extern "C" f32 sub_DllField_00000F60(f32);
extern "C" f32 sub_DllField_00000FD0(f32, f32, f32);
extern "C" f32 sub_DllField_00001710(f32);
extern "C" f32 sub_DllField_000019B8(f32);
extern "C" f32 sub_DllField_00029E30(Unk_DllField_00029F54_Angles *, Unk_DllField_00029F54_Viewer *, Unk_DllField_00029F54_Target *, s32);

extern f32 data_005A5730;
extern f32 data_005A5738;

static __forceinline s32 Normalize(Vec3 *v) {
    return sub_DllField_00000E90(v, 0, v);
}

static __forceinline void SetVec(Vec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline void Limit(f32 *v, f32 lo, f32 hi) {
    if (*v > hi) {
        *v = hi;
    } else if (*v < lo) {
        *v = lo;
    }
}

static __forceinline f32 Clamp(f32 v, const f32 &lo, const f32 &hi) {
    if (v > hi) {
        return hi;
    }
    if (v < lo) {
        return lo;
    }
    return v;
}

static __forceinline f32 ACos(f32 x) {
    if (x >= 1.0f) {
        return 0.0f;
    }
    if (x <= -1.0f) {
        return data_005A5730;
    }
    return sub_DllField_00001710(x);
}

static __forceinline f32 ASin(f32 x) {
    if (x >= 1.0f) {
        return data_005A5738;
    }
    if (x <= -1.0f) {
        return -data_005A5738;
    }
    return sub_DllField_000019B8(x);
}

extern "C" void sub_DllField_00029F54(Unk_DllField_00029F54_Angles *out, Unk_DllField_00029F54_Viewer *viewer,
                                      Unk_DllField_00029F54_Target *target, Unk_DllField_00029F54_Input *input,
                                      Unk_DllField_00029F54_Param *param, Unk_DllField_00029F54_List *list,
                                      s32 enable) {
        f32 step;
    const Vec3 *rot = &param->m_44;
    out->m_0 = sub_DllField_00000F60(rot->y + target->m_58);
    if (param->m_90 == 1) {
        f32 rate = 1.0f;
        if (enable != 0) {
            rate = 1.0f - sub_DllField_00000FD0(fabsf(sub_DllField_00000F60(out->m_0 - viewer->m_24)), 0.34906584f, 1.57079637f);
        }
        step = rate * 0.00523598772f;
        if (input->m_38 < 0.0f) {
            step = -step;
        }
        out->m_0 = sub_DllField_00000F60(out->m_0 + step);
    }
    out->m_8 = rot->z;
    Limit(&out->m_8, -1.04719758f, 1.04719758f);
    s32 ride = (enable != 0 && target->m_7C == 1) ? 1 : 0;
    f32 add = sub_DllField_00029E30(out, viewer, target, ride);
    if (param->m_90 == 1) {
        if (!(add > 0.0f)) {
            add = 0.0f;
        }
    }
    out->m_4 = out->m_8 + add;
    Limit(&out->m_4, -1.04719758f, 1.04719758f);
    out->m_C = out->m_4 - out->m_8;
    s32 num = list->m_8;
    if (num > 0 && (param->m_91 == 2 || ride != 0)) {
        f32 aim;
        f32 px = target->m_1C;
        f32 pz = target->m_3C;
        Vec3 front;
        SetVec(&front, viewer->m_18.x, 0.0f, viewer->m_18.z);
        if (Normalize(&front)) {
            s32 found = 0;
            f32 pitch = out->m_4;
            for (s32 i = 0; i < num; i++) {
                const Unk_DllField_00029F54_Entry *entry = list->At(i);
                Unk_DllField_00029F54_Point *point = entry->m_0;
                u8 up = entry->m_4;
                Vec3 flat;
                Unk_DllField_00029F54_Point * point_in = point;
                flat.x = point_in->m_10.x - px;
                flat.y = 0.0f;
                flat.z = point->m_10.z - pz;
                if (Normalize(&flat)) {
                    Unk_DllField_00029F54_Viewer * viewer_in = viewer;
                    f32 weight = 1.0f - sub_DllField_00000FD0(ACos(Dot(flat, front)), 0.17453292f, 0.785398185f);
                    if (weight > 0.0f) {
                        Vec3 dir;
                        f32 part0 = point->m_10.x - viewer_in->m_C.x;
                        f32 part1 = point->m_10.y - viewer_in->m_C.y;
                        f32 part2 = point->m_10.z - viewer_in->m_C.z;
                        dir.x = part0;
                        dir.y = part1;
                        dir.z = part2;
                        if (Normalize(&dir)) {
                            f32 prev = pitch;
                            aim = ASin(-dir.y);
                            pitch = out->m_4 + weight * (aim - out->m_4);
                            if (up != 0) {
                                pitch = Clamp(pitch, prev, 0.34906584f);
                                found = 1;
                            } else {
                                pitch = Clamp(pitch, -0.34906584f, prev);
                                found = 1;
                            }
                        }
                    }
                }
            }
            if (found != 0) {
                out->m_4 = pitch;
                out->m_8 = pitch - out->m_C;
            }
        }
    }
}
