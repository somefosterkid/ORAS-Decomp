//@flags: fpreg
//! DllBattle:0x0005A804 sub_DllBattle_0005A804
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

extern "C" f32 sub_DllBattle_00000570(f32 x, f32 z);
extern "C" Unk_DllBattle_Actor *sub_DllBattle_00074614(Unk_DllBattle_vtable_000E57E0 *, s32);

// turn rot toward actor target's attach point kind, seen from pos (yaw kept within pi of the old one; pitch when asked)
static __forceinline void Piece1(Vec3 *rot, f32 dy, f32 dx, f32 dz, const f32 &k) { rot->x = -(sub_DllBattle_00000570(dy, sqrtf(dx * dx + dz * dz)) * k); }
extern "C" void sub_DllBattle_0005A804(Unk_DllBattle_vtable_000E57E0 *self, Vec3 *pos, s32 target, s32 kind, Vec3 *rot,
                                       bool pitch)
{
    Vec3 at;
    Unk_DllBattle_Actor *actor = sub_DllBattle_00074614(self, target);
    s32 deg[3];
    if (actor != 0 && actor->vf38() != 0) {
        Vec3 *at_at_2 = &at;
        actor->vf61(kind, at_at_2);
    } else {
        Vec3 *at_at = &at;
        self->vf78(target, at_at, deg);
    }
    f32 h0 = pos->z;
    f32 dz = at.z - h0;
    f32 dy = at.y - pos->y;
    Vec3 * pos_in = pos;
    f32 dx = at.x - pos_in->x;
    f32 h1 = dx;
    f32 yaw = sub_DllBattle_00000570(h1, dz) * 0.024543693f;
    f32 h5 = rot->y;
    f32 d = yaw - h5;
    if (d > 3.1415927f) {
        f32 h4 = 6.2831855f;
        yaw -= h4;
    }
    d = yaw - h5;
    if (d < -3.1415927f) {
        yaw += 6.2831855f;
    }
    rot->y = yaw;
    if (pitch) {
        f32 k = 0.024543693f;
        f32 h2 = dx;
        Piece1(rot, dy, h2, dz, k);
    }
}
