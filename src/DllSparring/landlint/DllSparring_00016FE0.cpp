//! DllSparring:0x00016FE0 sub_DllSparring_00016FE0
#include "types.h"
#include "MathTypes.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

extern "C" void sub_DllSparring_00016FE0(Unk_DllSparring_vtable_000198A8 *object)
{
    float bx;
    Vec3 vec3;
    float az;
    float ay;
    float sy;
    if (object->m_owned0C == 0) {
        return;
    }
    float ax = object->m_10.x;
    bx = object->m_1c.x;
    ay = object->m_10.y;
    float by = object->m_1c.y;
    az = object->m_10.z;
    float bz = object->m_1c.z;
    float sx = ax + bx;
    sy = ay + by;
    float sy2 = sy;  // needed for the match
    float sz = az + bz;
    vec3.x = sx;
    vec3.y = sy2;
    vec3.z = sz;
    if (object->m_4c != '\0') {
        object->m_owned0C->vf3(&vec3, &object->m_60, &object->m_34);
        return;
    }
    object->m_owned0C->vf2(&vec3, &object->m_28, &object->m_34);
    return;
}
