//! DllBattle:0x00088194 sub_DllBattle_00088194
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/Unk_DllBattle_ActorCmd.h"

extern "C" void sub_DllBattle_00000578(void *reader, void *out, s32 n);
extern "C" void sub_DllBattle_00000C48(Unk_main_0037858C *);
extern "C" void sub_DllBattle_0005CCDC(Unk_DllBattle_vtable_000E57E0 *, s32, s32);
extern "C" void sub_DllBattle_000616C4(void *, Vec3 *, Vec3 *, s32, u32, s32);
extern "C" void sub_DllBattle_0007413C(Vec3 *, f32 *, f32);
extern "C" void sub_DllBattle_00088194(void *reader, Unk_DllBattle_vtable_000E57E0 *self, Unk_DllBattle_ActorCmd *arg)
{
    void *reader_c = reader;
    f32 py;
    s32 len = arg->m_8 - arg->m_4;
    Vec3 v;
    Vec3 base;
    u32 flag;
    Vec3 sum;
    s32 sel;
    void * reader_in = reader_c;
    sub_DllBattle_00000578(reader_in, &sel, 1);
    sub_DllBattle_00000578(reader_c, &flag, 1);
    sub_DllBattle_0005CCDC(self, 1, 0);
    s32 idx;
    if (sel == 0) {
        idx = self->vf86();
    } else {
        idx = self->vf87();
    }
    Unk_DllBattle_Actor *actor = reinterpret_cast<Unk_DllBattle_Actor *>(self->field_100[idx]);
    if (actor != 0 && actor->vf38() != 0) {
        Vec3 *p = actor->vf2();
        f32 px = p->x;
        py = p->y;
        f32 pz = p->z;
        f32 rot = actor->vf20();
        base.x = px;
        base.y = py;
        base.z = pz;
        base.y = base.y + actor->vf15()->y * 25.0f;
        v.Set(30.0f, 30.0f, 75.0f);
        if (self->m_261 != 0) {
            v.x = -v.x;
        }
        Vec3 *sc = actor->vf15();
        v.x = v.x * sc->x;
        v.y = v.y * sc->y;
        v.z = v.z * sc->z;
        sub_DllBattle_0007413C(&v, &v.z, rot);
        f32 part0 = px + v.x;
        f32 part1 = py + v.y;
        f32 part2 = pz + v.z;
        sum.x = part0;
        sum.y = part1;
        sum.z = part2;
        if (len == 0) {
            self->m_208[0] = sum;
            self->m_238[0] = base;
            Unk_DllBattle_vtable_000E57E0 * self_c = self;
            self_c->m_250[0] = 1;
            sub_DllBattle_00000C48(self_c->m_1f4[0]);
        } else {
            sub_DllBattle_000616C4(self->field_194, &sum, &base, len, flag & 0xff, 0);
        }
    }
}
