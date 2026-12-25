//@flags: O2
//! DllBattle:0x0007C0D8 sub_DllBattle_0007C0D8
#include "types.h"
#include "DllBattle/Unk_DllBattle_this_00037334.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0007C0D8.h"
#include <string.h>

extern "C" void sub_DllBattle_0007C0D8(Unk_DllBattle_vtable_000E57E0 *view, Vec3 *scale) {
    f32 x = scale->x;
    u32 y;
    u32 z;
    memcpy(&y, &scale->y, 4);
    memcpy(&z, &scale->z, 4);
    if (x < 0.0f) {
        x = -x;
        Unk_DllBattle_this_00037334 *flip = view->m_2b0[0];
        flip->m_200 = 1;
    }
    Unk_DllBattle_this_00037334 *body = view->m_2b0[0];
    body->m_1F0.x = x;
    memcpy(&body->m_1F0.y, &y, 4);
    memcpy(&body->m_1F0.z, &z, 4);
}
