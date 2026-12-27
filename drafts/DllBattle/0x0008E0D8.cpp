//@flags: fpreg
//! DllBattle:0x0008E0D8 sub_DllBattle_0008E0D8
#include "types.h"
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "proto/sub_DllBattle_00001240.h"
#include "DllBattle/Unk_DllBattle_ActorCmd.h"


extern "C" void sub_DllBattle_00000578(void *reader, void *out, s32 n);
extern "C" f32 sub_DllBattle_00000570(f32 x, f32 z);
extern "C" void sub_DllBattle_00001C50(void *reader, Vec3 *out, s32 n);
extern "C" void sub_DllBattle_00001C68(void *reader, f32 *out, s32 n);
extern "C" void sub_DllBattle_0005AA20(Unk_DllBattle_vtable_000E57E0 *, s32, s32, Vec3 *, Vec3 *, f32 *, Vec3 *, s32, s32);
extern "C" void sub_DllBattle_0005D04C(void *, Unk_DllBattle_Actor *, void *, Vec3 *, s32);
extern "C" Unk_DllBattle_Actor *sub_DllBattle_00074614(Unk_DllBattle_vtable_000E57E0 *, s32);
extern "C" s32 sub_DllBattle_0007466C(Unk_DllBattle_vtable_000E57E0 *, s32, s32, s32);

extern "C" void sub_DllBattle_0008E0D8(void *reader, Unk_DllBattle_vtable_000E57E0 *self, Unk_DllBattle_ActorCmd *arg)
{
    Unk_DllBattle_ActorCmd * arg_l = arg;
    Unk_DllBattle_vtable_000E57E0 *self_s = self;
    s32 len = arg_l->m_8 - arg_l->m_4;
    u32 group = arg_l->m_c;
    s32 who;
    f32 angle;
    Vec3 pos;
    s32 kind;
    s32 flags;
    s32 *who_at = &who;
    sub_DllBattle_00000578(reader, who_at, 1);
    sub_DllBattle_00000578(reader, &kind, 1);
    sub_DllBattle_00001C50(reader, &pos, 1);
    sub_DllBattle_00001C68(reader, &angle, 1);
    sub_DllBattle_00000578(reader, &flags, 1);
    s32 count = self->m_328[group];
    for (s32 i = 0; i < count; i++) {
        Unk_DllBattle_Actor *actor = self->m_350[group][i];
        s32 id = sub_DllBattle_0007466C(self, who, i, 0);
        f32 ang = angle;
        f32 px = pos.x;
        f32 py = pos.y;
        f32 pz = pos.z;
        if (group < 10) {
            if (actor == 0) {
            } else if (group < 10) {
                Vec3 at;
                at.x = px;
                at.y = py;
                at.z = pz;
                Vec3 scale;
                f32 turn;
                Vec3 out;
                sub_DllBattle_0005AA20(self, id, kind, &at, &out, &turn, &scale, flags, 0);
                f32 dx = self->m_208[0].x - out.x;
                f32 dz = self->m_208[0].z - out.z;
                f32 rot = sub_DllBattle_00000570(dx, dz) * 0.024543693f;
                rot += ang * 0.017453292f;
                Unk_DllBattle_Actor *lead = sub_DllBattle_00074614(self, sub_DllBattle_0007466C(self_s, who, 0, 0));
                if (lead == 0 || lead->vf38() == 0) {
                    continue;
                }
                f32 s, c;
                f32 r = 40.743664f * rot;
                f32 px_in = px;
                sub_DllBattle_00001240(&s, &c, r);
                out.x = out.x + (px_in * c - pz * s);
                out.y += py;
                out.z = out.z + (px_in * s + pz * c);
                if (flags & 1) {
                    actor->vf17(&scale, 1);
                    actor->vf23(rot);
                }
                if (len == 0) {
                    actor->vf3(&out);
                } else {
                    sub_DllBattle_0005D04C(self_s->field_194, actor, actor->vf2(), &out, len);
                }
            }
        } else if (group < 10) {
            Vec3 at;
            at.x = px;
            at.y = py;
            at.z = pz;
            Vec3 scale;
            f32 turn;
            Vec3 out;
            sub_DllBattle_0005AA20(self, id, kind, &at, &out, &turn, &scale, flags, 0);
            f32 dx = self->m_208[0].x - out.x;
            f32 dz = self->m_208[0].z - out.z;
            f32 rot = sub_DllBattle_00000570(dx, dz) * 0.024543693f;
            rot += ang * 0.017453292f;
            Unk_DllBattle_Actor *lead = sub_DllBattle_00074614(self, sub_DllBattle_0007466C(self_s, who, 0, 0));
            if (lead == 0 || lead->vf38() == 0) {
                continue;
            }
            f32 s, c;
            f32 r = 40.743664f * rot;
            f32 px_in = px;
            sub_DllBattle_00001240(&s, &c, r);
            out.x = out.x + (px_in * c - pz * s);
            out.y += py;
            out.z = out.z + (px_in * s + pz * c);
            if (flags & 1) {
                actor->vf17(&scale, 1);
                actor->vf23(rot);
            }
            if (len == 0) {
                actor->vf3(&out);
            } else {
                sub_DllBattle_0005D04C(self_s->field_194, actor, actor->vf2(), &out, len);
            }
        }
    }
}
