//@flags: fpregO2
//! DllSparring:0x000098E0 sub_DllSparring_000098E0
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

extern "C" f32 sub_DllSparring_00000710(f32, f32);
extern "C" f32 sub_DllSparring_00000718(f32);

extern "C" void sub_DllSparring_000098E0(const Mtx34 *m, Vec3 *out) {
    f32 b;
    const f32 k = 0.024543693f;
    if (m->m[2][0] == 1.0f) {
        f32 yaw = sub_DllSparring_00000710(-m->m[0][1], m->m[1][1]) * k;
        out->x = 0.0f;
        out->y = -1.5707964f;
        out->z = yaw;
    } else if (m->m[2][0] == -1.0f) {
        f32 yaw = sub_DllSparring_00000710(-m->m[0][1], m->m[1][1]) * k;
        out->x = 0.0f;
        out->y = 1.5707964f;
        out->z = yaw;
    } else {
        f32 a = sub_DllSparring_00000710(m->m[2][1], m->m[2][2]);
        b = sub_DllSparring_00000718(-m->m[2][0]);
        f32 arg0_25 = m->m[1][0];
        f32 c = sub_DllSparring_00000710(arg0_25, m->m[0][0]) * k;
        out->x = a;
        out->y = b;
        out->z = c;
    }
}
