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
        f32 h2;
        Vec3 *p = actor->vf2();
        f32 px = p->x;
        py = p->y;
        f32 pz = p->z;
        Unk_DllBattle_Actor * h0 = actor;
        f32 rot = h0->vf20();
        base.x = px;
        base.y = py;
        base.z = pz;
        base.y = base.y + actor->vf15()->y * 25.0f;
        v.Set(30.0f, 30.0f, 75.0f);
        if (self->m_261 != 0) {
            v.x = -v.x;
        }
        p = actor->vf15();
        Vec3 * h1 = p;
        f32 h10 = h1->x;
        v.x = v.x * h10;
        f32 h11 = v.y;
        v.y = h11 * p->y;
        f32 h9 = p->z;
        f32 h7 = v.z;
        v.z = h7 * h9;
        sub_DllBattle_0007413C(&v, &v.z, rot);
        f32 h4 = v.z;
        f32 part0 = px + v.x;
        f32 part1 = py + h11;
        f32 part2 = pz + h4;
        h2 = py;
        sum.y = h2;
        sum.x = part0;
        sum.z = part2;
        if (len == 0) {
            s32 h3 = 0;
            Unk_DllBattle_vtable_000E57E0 * h8 = self;
            h8->m_208[h3] = sum;
            Unk_DllBattle_vtable_000E57E0 * h12 = h8;
            h12->m_238[h3] = base;
            Unk_DllBattle_vtable_000E57E0 * self_c = h8;
            Unk_main_0037858C * * h6 = self_c->m_1f4;
            self_c->m_250[h3] = 1;
            sub_DllBattle_00000C48(h6[h3]);
        } else {
            sub_DllBattle_000616C4(self->field_194, &sum, &base, len, flag & 0xff, 0);
        }
    }
}
