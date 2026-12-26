//! DllField:0x00046768 sub_DllField_00046768

#include "NwMath.h"
#include "DllField/FieldEventTurn.h"

// Turns the model part of the way to 10 degrees off the direction, on the side the position lies.
__forceinline void Turn2(FieldEventState *self, const Vec3 &dir, const Vec3 &pos)
{
    f32 angle = FieldAcos(dir.x * pos.x + dir.y * pos.y + dir.z * pos.z);
    f32 side = dir.z * pos.x - dir.x * pos.z;
    f32 degrees = angle * 57.2957764f;
    f32 current = sub_DllField_00002148(self->m_0);
    if (degrees > 10.0f) {
        angle = 0.17453292f;
    }
    if (side >= 0.0f) {
    } else {
        angle = -angle;
    }
    f32 next = current + (angle - current) * 0.3f;
    f32 rest = angle - next;
    rest = rest >= 0.0f ? rest : -rest;
    if (rest > 0.0174532924f) {
        angle = next;
    }
    sub_DllField_00002150(self->m_0, angle);
}

extern "C" u32 sub_DllField_00046768(FieldEventState *self)
{
    Vec3 a;
    Vec3 key;
    Vec3 t;
    Vec3 b;
    Vec3 to;
    sub_DllField_00001F78(self->m_0, &key);
    FieldEventState * self_in_2 = self;
    sub_DllField_00002140(self_in_2->m_0, &key, &a, &b, &t, 1);
    nw::math::VEC3Add(&to, &b, &t);
    {
        FieldEventState * arg1_0 = self;
        sub_DllField_000814B4(arg1_0->m_0, &to, &a, &a, &key, &key);
    }
    Turn2(self, key, a);
    sub_DllField_00081B60(self, &a, &a);
    sub_DllField_00001F88(self->m_0, &a);
    { s32 arg1_5 = 0; sub_DllField_00081718(self, 1, &b, &t, &b, arg1_5); }
    sub_DllField_00001F00(self->m_0, 0x42);
    return 1;
}
