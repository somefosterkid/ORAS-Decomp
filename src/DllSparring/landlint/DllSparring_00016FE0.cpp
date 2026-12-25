//@flags: fpreg
//! DllSparring:0x00016FE0 sub_DllSparring_00016FE0
#include "types.h"
#include "MathTypes.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

extern "C" void sub_DllSparring_00016FE0(Unk_DllSparring_vtable_000198A8 *self) {
    if (self->m_owned0C == 0) {
        return;
    }
    float ax = self->m_10.x;
    float bx = self->m_1c.x;
    float ay = self->m_10.y;
    float by = self->m_1c.y;
    float az = self->m_10.z;
    float bz = self->m_1c.z;
    float sx = ax + bx;
    float sy = ay + by;
    float sy2 = sy;
    float sz = az + bz;
    Vec3 vec3;
    vec3.x = sx;
    vec3.y = sy2;
    vec3.z = sz;
    if (self->m_4c != 0) {
        self->m_owned0C->vf3(&vec3, &self->m_60, &self->m_34);
        return;
    }
    self->m_owned0C->vf2(&vec3, &self->m_28, &self->m_34);
}
