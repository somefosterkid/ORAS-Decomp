//@flags: fpreg
//! DllBattle:0x0005855C sub_DllBattle_0005855C
#include "types.h"
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

extern "C" void sub_DllBattle_0007413C(f32 *x, f32 *z, f32 angle);
extern "C" Unk_DllBattle_Actor *sub_DllBattle_00074614(Unk_DllBattle_vtable_000E57E0 *, s32);
extern "C" void sub_DllBattle_0005A804(Unk_DllBattle_vtable_000E57E0 *self, Vec3 *pos, s32 target, s32 dist, Vec3 *rot, bool flag);

extern "C" void sub_DllBattle_0005855C(Unk_DllBattle_vtable_000E57E0 *self, s32 who, s32 kind, s32 target, s32 dist,
                                       Vec3 *at, bool flag, Vec3 *pos, Vec3 *offset, Vec3 *rot, Vec3 *scale,
                                       u32 flags, s32 sized)
{
    Unk_DllBattle_Actor *actor = sub_DllBattle_00074614(self, who);
    sub_DllBattle_00074614(self, target);
    if (actor != 0 && actor->vf38() != 0) {
        *rot = *actor->vf19();
        actor->vf61(kind, pos);
    } else {
        s32 deg;
        self->vf78(who, pos, &deg);
        rot->x = 0.0f;
        rot->y = (f32)deg * 0.017453292f;
        rot->z = 0.0f;
    }
    sub_DllBattle_0005A804(self, pos, target, dist, rot, flag);
    Vec3 &o = *offset;
    o = *at;
    if (self->m_261) {
        o.x = -o.x;
    }
    sub_DllBattle_0007413C(&offset->x, &offset->z, -rot->y);
    if (flags & 1) {
        if (actor != 0) {
            Vec3 *sz = actor->vf15();
            f32 sx = sz->x;
            f32 sy = sz->y;
            f32 szz = sz->z;
            if (sized) {
                sx = actor->SizeScale();
                sy = actor->SizeScale();
                szz = actor->SizeScale();
            }
            offset->x *= sx;
            offset->y *= sy;
            offset->z *= szz;
            scale->x = sx;
            scale->y = sy;
            scale->z = szz;
        }
    } else if (flags & 2) {
        scale->x = 1.0f;
        scale->y = 1.0f;
        scale->z = 1.0f;
    }
}
