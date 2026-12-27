//@flags: fpreg
//! DllUSGymFire:0x00000848 sub_DllUSGymFire_00000848
#include "types.h"
#include "DllUSGymFire/Unk_GymFire848.h"

extern "C" Unk_Gym848Sys *sub_DllUSGymFire_00000180(Unk_Gym848Sys *sys);
extern "C" Unk_Gym848Actor *sub_DllUSGymFire_00000188(Unk_Gym848Sys *sys);
extern "C" void sub_DllUSGymFire_00000190(Unk_Gym848Sys *p, s32 v);
extern "C" s32 sub_DllUSGymFire_00000198(Unk_Gym848Sys *p);
extern "C" u32 sub_DllUSGymFire_000001A0(s32 v);
extern "C" void sub_DllUSGymFire_000001A8(Unk_Gym848Sys *p, u32 v);
extern "C" void sub_DllUSGymFire_000001B0(Unk_Gym848Model *m, s32 a, s32 b, f32 f);
extern "C" s32 sub_DllUSGymFire_000001B8(Unk_Gym848Model *m);
extern "C" void sub_DllUSGymFire_000001C0(Unk_Gym848Model *m, u32 f);
extern "C" void sub_DllUSGymFire_000001C8(u32 id, s32 a, s32 b, s32 c);
extern "C" void sub_DllUSGymFire_000001D0(s32 a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllUSGymFire_000001D8(void);
extern "C" void sub_DllUSGymFire_000001E0(Unk_Gym848Model *m, u32 f);
extern "C" void sub_DllUSGymFire_000001E8(s32 a, s32 b);
extern "C" void sub_DllUSGymFire_000001F0(Unk_Gym848Sys *p);
extern "C" s32 sub_DllUSGymFire_000001F8(Unk_Gym848Model *m);
extern "C" Unk_Gym848Body *sub_DllUSGymFire_00000200(Unk_Gym848Model *m);
extern "C" s32 sub_DllUSGymFire_00000208(Unk_Gym848Body *b);
extern "C" s32 sub_DllUSGymFire_00000210(Unk_Gym848Model *m);
extern "C" void sub_DllUSGymFire_00000218(Unk_Gym848Model *m, s32 a, s32 b);
extern "C" void sub_DllUSGymFire_00000220(Unk_Gym848Model *m, u32 f);
extern "C" void sub_DllUSGymFire_00000228(Unk_Gym848Body *b, s32 v);
extern "C" Unk_Gym848Weather *sub_DllUSGymFire_00000230(Unk_Gym848Sys *sys);
extern "C" void sub_DllUSGymFire_00000238(Unk_Gym848Env *e, Unk_Gym848Light *l);
extern "C" void sub_DllUSGymFire_00000240(Unk_Gym848Anim *a);
extern "C" void sub_DllUSGymFire_00000248(Unk_Gym848Light *dst, const Unk_Gym848Light *src, u32 n);
extern "C" void sub_DllUSGymFire_00000250(Unk_Gym848Env *e, Unk_Gym848Anim *a);
extern "C" void sub_DllUSGymFire_00000258(Unk_Gym848Model *m, Unk_Gym848Vec *v);
extern "C" void sub_DllUSGymFire_00000260(Unk_Gym848Out *out, u32 v, Unk_Gym848Sub *sub, Unk_Gym848Place *place);
extern "C" void sub_DllUSGymFire_00000268(Unk_Gym848Model *m, Unk_Gym848Out *out);
extern "C" void sub_DllUSGymFire_00000270(Unk_Gym848Model *m);
extern "C" void sub_DllUSGymFire_00000278(Unk_Gym848Env *e, s32 v);
extern "C" void sub_DllUSGymFire_00000280(Unk_Gym848Model *m, u32 f);
extern "C" s32 sub_DllUSGymFire_00000288(Unk_Gym848Sub *p);
extern "C" f32 sub_DllUSGymFire_00000290(Unk_Gym848Body *b);
extern "C" void sub_DllUSGymFire_00000F4C(Unk_Gym848Work *w, Unk_Gym848Slot *s);

static __forceinline void ResetEnv(Unk_Gym848Sys *sys)
{
    Unk_Gym848Env *env = &sub_DllUSGymFire_00000230(sys)->m_aa0->m_1a4;
    Unk_Gym848Light light;
    light.m_24 = 0;
    light.m_25 = 0;
    sub_DllUSGymFire_00000238(env, &light);
    Unk_Gym848Anim anim;
    anim.m_c = 0;
    sub_DllUSGymFire_00000240(&anim);
    anim.m_2 = 1;
    sub_DllUSGymFire_00000248(&env->m_0, &light, 0x26);
    sub_DllUSGymFire_00000248(&env->m_28, &light, 0x26);
    sub_DllUSGymFire_00000250(env, &anim);
    Unk_Gym848Weather *w = sub_DllUSGymFire_00000230(sys);
    w->m_bc8 = 2;
    if (w->m_e54 != -1) {
        w->m_e54 = 0;
        w->m_e55 = 0;
    }
    if (w->m_1250 != -1) {
        w->m_1250 = 0;
    }
}

static __forceinline Unk_Gym848Slot *GetSlot(Unk_Gym848Work *const &w, const s32 &i) {
    return i < 12 ? &w->m_3c[2][i] : 0;
}

static __forceinline void Call1(Unk_Gym848Out * const &a0, u32 a1, Unk_Gym848Sub * a2, Unk_Gym848Place * a3) { sub_DllUSGymFire_00000260(a0, a1, a2, a3); }
static __forceinline void Part1(Unk_Gym848Vec *obj1, f32 z_1, Unk_Gym848Vec *obj2) { obj1-> z = z_1 ; obj2-> x = 0.0f ; }
extern "C" s32 sub_DllUSGymFire_00000848(Unk_Gym848Self *self)
{
    Unk_Gym848Slot *t;
    Unk_Gym848Sys *sys = sub_DllUSGymFire_00000180(self->m_18);
    Unk_Gym848Model *model = sub_DllUSGymFire_00000188(self->m_18)->m_c;
    switch (self->m_30) {
    case 0:
        if (sub_DllUSGymFire_000001F8(model)) {
            if (!sub_DllUSGymFire_00000208(sub_DllUSGymFire_00000200(model))) {
                sub_DllUSGymFire_00000218(model, 0x39, sub_DllUSGymFire_00000210(model));
                self->m_30++;
            }
        }
        break;
    case 1:
        if (sub_DllUSGymFire_000001F8(model)) {
            sub_DllUSGymFire_00000190(sys, 7);
            self->m_30++;
        }
        break;
    case 2:
        if (sub_DllUSGymFire_00000198(sys)) {
            sub_DllUSGymFire_000001C8(0xA0177, 0, -1, 0);
            s32 i = self->m_20;
            Unk_Gym848Work * h1 = self->m_1c;
            if (i < 12) {
                Unk_Gym848Slot *s = &h1->m_3c[0][i];
                if (s) {
                    s->m_0->v12(1);
                    s->m_0->v35(0, 1.0f);
                    s->m_0->v33(0, 0.0f);
                }
                t = &h1->m_3c[3][i];
                if (t) {
                    t->m_0->v12(0);
                }
            }
            self->m_30++;
        }
        break;
    case 3:
        if (++self->m_2c == 3) {
            sub_DllUSGymFire_000001C0(model, 0x1000000);
        }
        if (self->m_20 < 12) {
            Unk_Gym848Work * h6 = self->m_1c;
            Unk_Gym848Slot *s = &h6->m_3c[0][self->m_20];
            Unk_Gym848Out out;
            if (s && s->m_0->v3d(0)) {
                sub_DllUSGymFire_000001C0(model, 0x800);
                sub_DllUSGymFire_000001C0(model, 0x2000000);
                sub_DllUSGymFire_000001C0(model, 0x20000);
                sub_DllUSGymFire_00000220(model, 0x800000);
                sub_DllUSGymFire_00000228(sub_DllUSGymFire_00000200(model), 0);
                ResetEnv(self->m_18);
                Unk_Gym848Vec pos;
                Unk_Gym848Vec * arg1_1 = &pos;
                sub_DllUSGymFire_00000258(model, arg1_1);
                pos.y -= 216.0f;
                f32 h4 = pos.x;
                Unk_Gym848Place place;
                place.m_0 = 0;
                place.m_4.x = h4;
                place.m_4.y = pos.y;
                Part1(&place.m_4, pos.z, &place.m_14);
                place.m_14.y = 0.0f;
                place.m_14.z = 1.0f;
                place.m_20.x = 0.0f;
                place.m_20.y = 1.0f;
                place.m_20.z = 0.0f;
                Call1(&out, ((Unk_Gym848Sub *) (self->m_18->m_10c))->m_7c, ((Unk_Gym848Sub *) (self->m_18->m_10c)), &place);
                sub_DllUSGymFire_00000268(model, &out);
                sub_DllUSGymFire_00000270(model);
                sub_DllUSGymFire_00000200(model)->m_29e = 1;
                sub_DllUSGymFire_000001A8(sys, sub_DllUSGymFire_000001A0(9));
                f32 h3 = 0.0f;
                sub_DllUSGymFire_000001B0(model, 0, 0, h3);
                sub_DllUSGymFire_000001C8(0xA000D, 0, -1, 0);
                self->m_30++;
            }
        }
        break;
    case 4:
        if (sub_DllUSGymFire_000001B8(model)) {
            sub_DllUSGymFire_000001D0(0, 0, 0xF, 0);
            self->m_30++;
        }
        break;
    case 5:
        if (sub_DllUSGymFire_000001D8()) {
            Unk_Gym848Work * h2 = self->m_1c;
            if (self->m_20 < 12) {
                Unk_Gym848Slot *s = &h2->m_3c[0][self->m_20];
                if (s) {
                    s32 h0 = 1;
                    s->m_0->v33(0, 0.0f);
                    s->m_0->v35(0, 0.0f);
                    s->m_0->v12(h0);
                }
            }
            sub_DllUSGymFire_00000278(&sub_DllUSGymFire_00000230(self->m_18)->m_aa0->m_1a4, 0);
            sub_DllUSGymFire_000001E0(model, 0x20000);
            sub_DllUSGymFire_00000280(model, 0x800000);
            Unk_Gym848Model * h5 = model;
            sub_DllUSGymFire_00000228(sub_DllUSGymFire_00000200(h5), 1);
            sub_DllUSGymFire_000001E0(model, 0x800);
            sub_DllUSGymFire_000001E0(model, 0x2000000);
            sub_DllUSGymFire_000001E0(model, 0x1000000);
            sub_DllUSGymFire_00000F4C(self->m_1c, GetSlot(self->m_1c, self->m_20));
            self->m_30++;
        }
        break;
    case 6:
        ResetEnv(self->m_18);
        self->m_30++;
        break;
    case 7:
        if (!sub_DllUSGymFire_00000288(self->m_18->m_10c)) {
            sub_DllUSGymFire_00000278(&sub_DllUSGymFire_00000230(self->m_18)->m_aa0->m_1a4, 0);
            sub_DllUSGymFire_000001E8(0, 0xF);
            sub_DllUSGymFire_000001B0(model, 0, 0, 0.0f);
            self->m_30++;
        }
        break;
    case 8:
        if (sub_DllUSGymFire_000001D8()) {
            if (sub_DllUSGymFire_00000290(sub_DllUSGymFire_00000200(model)) == 15.0f) {
                sub_DllUSGymFire_000001C8(0xA001B, 0, -1, 0);
            }
            self->m_30++;
        }
        break;
    case 9:
        if (sub_DllUSGymFire_00000290(sub_DllUSGymFire_00000200(model)) == 15.0f) {
            sub_DllUSGymFire_000001C8(0xA001B, 0, -1, 0);
        }
        if (sub_DllUSGymFire_000001B8(model)) {
            sub_DllUSGymFire_000001F0(sys);
            return 1;
        }
        break;
    }
    return 0;
}
