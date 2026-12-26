//@flags: fpreg
//! DllBattle:0x0005AA20 sub_DllBattle_0005AA20
#include "types.h"
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

extern "C" void sub_DllBattle_0007413C(f32 *x, f32 *z, f32 angle);
extern "C" Unk_DllBattle_Actor *sub_DllBattle_00074614(Unk_DllBattle_vtable_000E57E0 *, s32);

static __forceinline void Part1(Vec3 *obj1, f32 sx_1) { obj1 -> x *= sx_1 ; }
static __forceinline void Part2(Vec3 *obj2, f32 sy_1) { obj2 -> y *= sy_1 ; }
extern "C" void sub_DllBattle_0005AA20(Unk_DllBattle_vtable_000E57E0 *self, s32 who, s32 kind, Vec3 *pos, Vec3 *out,
                                       f32 *turn, Vec3 *scale, u32 flags, s32 sized)
{
    Unk_DllBattle_vtable_000E57E0 * self_l = self;
    Unk_DllBattle_Actor *actor = sub_DllBattle_00074614(self_l, who);
    Unk_DllBattle_vtable_000E57E0 *self_l_in1 = self_l;
    if (kind != 0x10 && actor != 0 && actor->vf38() != 0) {
        f32 angle = 0.0f;
        Vec3 at = *actor->vf2();
        if (!(flags & 8)) {
            Unk_DllBattle_vtable_000E57E0 *self_l_in2 = self_l;
            if ((self_l_in2->m_261 && !self_l_in2->vf71(who)) || (!self_l_in2->m_261 && self_l_in1->vf71(who))) {
                angle = 3.1415f;
            }
        }
        if (kind == 0x14) {
            actor->vf39("Jaw", &at, 0);
        } else {
            actor->vf61(kind, &at);
        }
        Vec3 *sz = actor->vf15();
        f32 sx = sz->x;
        f32 sy = sz->y;
        f32 szz = sz->z;
        {
            Vec3 * scale_in = scale;
            if (sized) {
                sx = actor->SizeScale();
                sy = actor->SizeScale();
                szz = actor->SizeScale();
            }
            sub_DllBattle_0007413C(&pos->x, &pos->z, -angle);
            if (flags & 1) {
                Part1(pos, sx);
                Part2(pos, sy);
                pos->z *= szz;
            }
            if (!(flags & 8) && self_l_in1->m_261) {
                pos->z = -pos->z;
            }
            *out = at;
            if (flags & 1) {
                scale_in->x = sx;
                scale_in->y = sy;
                scale_in->z = szz;
            } else if (flags & 2) {
                scale_in->x = 1.0f;
                scale_in->y = 1.0f;
                scale_in->z = 1.0f;
            }
        }
        *turn = angle;
        return;
    }
    {
        s32 rot[3];
        self_l_in1->vf78(who, out, rot);
        f32 angle = (f32)rot[0] * 0.017453292f;
        sub_DllBattle_0007413C(&pos->x, &pos->z, -angle);
        if (self_l_in1->m_261) {
            pos->z = -pos->z;
        }
        scale->x = 1.0f;
        scale->y = 1.0f;
        scale->z = 1.0f;
        *turn = angle;
    }
}
