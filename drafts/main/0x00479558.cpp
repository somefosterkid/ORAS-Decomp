//! 0x00479558 sub_main_00479558
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_struct_00479558.h"

typedef f32 (*Unk_main_EaseFunc_00479558)(s32 frame, s32 frames, f32 from, f32 to, f32 now);

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" Unk_main_EaseFunc_00479558 data_005F6360[];

static __forceinline u32 EaseIndex(u32 type)
{
    u32 index = 0;
    if (type < 5) {
        index = type;
    } else {
        sub_00126174(0, 0, 0);
    }
    return index;
}

static __forceinline f32 ClampF(f32 hi, f32 lo, f32 x)
{
    if (x >= hi) {
        return hi;
    }
    f32 x_in_2 = x;
    f32 x_in = x_in_2;
    if (x_in <= lo) {
        f32 lo_in = lo;
        return lo_in;
    }
    return x_in_2;
}

static __forceinline void SplitVec(Unk_main_Vec4_00479558 &plus, Unk_main_Vec4_00479558 &minus, const Vec3 &v)
{
    f32 x = v.x;
    f32 y = v.y;
    f32 z = v.z;
    if (x >= 0.0f) {
        plus.x = ClampF(1.0f, 0.0f, x);
        minus.x = 0.0f;
    } else {
        minus.x = ClampF(1.0f, 0.0f, -x);
        plus.x = 0.0f;
    }
    if (y >= 0.0f) {
        plus.y = ClampF(1.0f, 0.0f, y);
        minus.y = 0.0f;
    } else {
        minus.y = ClampF(1.0f, 0.0f, -y);
        plus.y = 0.0f;
    }
    if (z >= 0.0f) {
        plus.z = ClampF(1.0f, 0.0f, z);
        minus.z = 0.0f;
    } else {
        minus.z = ClampF(1.0f, 0.0f, -z);
        plus.z = 0.0f;
    }
}

extern "C" void sub_main_00479558(Unk_main_struct_00479558 *self)
{
    if (self->m_29 != 0 && self->m_168 > self->m_184) {
        self->m_184++;
        if (self->m_184 == self->m_168) {
            self->m_16C = self->m_15C;
        } else {
            u32 index = EaseIndex(self->m_158);
            self->m_16C.x = data_005F6360[index](self->m_184, self->m_168, self->m_15C.x, self->m_178.x, self->m_16C.x);
            self->m_16C.y = data_005F6360[index](self->m_184, self->m_168, self->m_15C.y, self->m_178.y, self->m_16C.y);
            self->m_16C.z = data_005F6360[index](self->m_184, self->m_168, self->m_15C.z, self->m_178.z, self->m_16C.z);
        }
        Unk_main_Vec4_00479558 plus(0.0f, 0.0f, 0.0f, 1.0f);
        Unk_main_Vec4_00479558 minus(0.0f, 0.0f, 0.0f, 1.0f);
        reinterpret_cast<Unk_main_Target_00479558 *>(self->m_114)->v54(0, 0, &plus);
        reinterpret_cast<Unk_main_Target_00479558 *>(self->m_114)->v54(0, 1, &minus);
        {
            const Vec3 &v = self->m_16C;
            f32 y = v.y;
            f32 z = v.z;
            if (((f32) (v.x)) >= 0.0f) {
                plus.x = ClampF(1.0f, 0.0f, ((f32) (v.x)));
                minus.x = 0.0f;
            } else {
                minus.x = ClampF(1.0f, 0.0f, -((f32) (v.x)));
                plus.x = 0.0f;
            }
            if (y >= 0.0f) {
                plus.y = ClampF(1.0f, 0.0f, y);
                minus.y = 0.0f;
            } else {
                minus.y = ClampF(1.0f, 0.0f, -y);
                plus.y = 0.0f;
            }
            if (z >= 0.0f) {
                plus.z = ClampF(1.0f, 0.0f, z);
                minus.z = 0.0f;
            } else {
                minus.z = ClampF(1.0f, 0.0f, -z);
                plus.z = 0.0f;
            }
        }
        reinterpret_cast<Unk_main_Target_00479558 *>(self->m_114)->v50(0, 0, &plus);
        reinterpret_cast<Unk_main_Target_00479558 *>(self->m_114)->v50(0, 1, &minus);
    }
}
