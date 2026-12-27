//! DllField:0x0008723C sub_DllField_0008723C
#include <math.h>
#include "types.h"
#include "DllField/FieldNearEntry_0008723C.h"

extern "C" s32 sub_DllField_000009B8(void *a0, void *a1);

static __forceinline void SetPos(FieldNearPos &v, f32 x, f32 y, f32 z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline f32 Distance(const FieldNearPos &a, const FieldNearPos &b)
{
    f32 dx = a.x - b.x;
    f32 dy = a.y - b.y;
    f32 dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}

extern "C" FieldNearEntry_0008723C *sub_DllField_0008723C(FieldNearTable *self, s32 x, s8 z)
{
    f32 h1_0;
    f32 h2 = 9.0f;
    f32 h1 = 18.0f;
    u32 found = 0xFFFFFFFF;
    h1_0 = 0.0f;
    u32 best = 36;
    f32 h1_1 = z * h1;
    FieldNearPos target;
    SetPos(target, x * h1 + 9.0f, h1_0, h1_1 + h2);
    u32 i = 0;
    while (i < self->m_90) {
        FieldNearEntry_0008723C *e = &self->m_8c[i];
        if (e->m_0) {
            FieldNearPos pos;
            void * h0 = e->m_2c;
            sub_DllField_000009B8(h0, &pos);
            pos.y = 0.0f;
            f32 d = Distance(target, pos);
            if (d < best) {
                best = (u32)d;
                found = i;
            }
        }
        i++;
    }
    return found != 0xFFFFFFFF ? &self->m_8c[found] : 0;
}
