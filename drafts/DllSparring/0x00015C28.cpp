//@flags: fpreg
//! DllSparring:0x00015C28 sub_DllSparring_00015C28
#include <math.h>
#include "types.h"
#include "DllSparring/Unk_DllSparring_this_00015C28.h"

extern "C" {
s32 sub_DllSparring_0000D9CC(Unk_DllSparring_Stock *stock, s32 kind, s32 flag);
void *sub_DllSparring_0000AF50(Tbl *t, s32 a, s32 b);
void sub_DllSparring_0000D690(void *obj, const Vec3 *pos, s32 res, s32 n, const Vec4 *color, s32 a, s32 b);
void sub_DllSparring_0000A0D8(Mtx34 *out, const Vec3 *axis, f32 angle);
void sub_DllSparring_000006B0(Vec3 *out, const Mtx34 *m, const Vec3 *v);
}

extern "C" Unk_DllSparring_Global_00015C28 data_DllSparring_0001847C;

static __forceinline void PlayHitSe(const Unk_DllSparring_Part_00015C28 &part, Unk_DllSparring_this_00015C28 *self) {
    if (part.m_38)
        { s32 arg1_2 = -1; sub_DllSparring_00000290(0x1000FE, 0, arg1_2, 0); }
    else if (self->m_C4)
        sub_DllSparring_00000290(0x1000ED, 0, -1, 0);
    else
        sub_DllSparring_00000290(0x1000EC, 0, -1, 0);
}

static __forceinline void Scale(Vec3 *v, f32 k) {
    v->x *= k;
    v->y *= k;
    v->z *= k;
}

static __forceinline f32 Div(f32 a, const f32 &b) {
    return a / b;
}

static __forceinline void SetColor(Vec4 &c, const f32 &r, const f32 &g, const f32 &b, const f32 &a) {
    c.x = r;
    c.y = g;
    c.z = b;
    c.w = a;
}

static __forceinline bool IsOver(const Unk_DllSparring_Stock *s, const s32 &kind) {
    s32 *used = s->m_C;
    s32 *limit = s->m_10;
    return used[kind] > limit[kind];
}

static __forceinline void Part1(Unk_DllSparring_this_00015C28 *obj1, f32 y_1, f32 x_1, f32 z_1) {
 f32 rhs = z_1;
obj1 -> m_B8 = Div ( sqrtf ( y_1 * y_1 + ( x_1 * x_1 ) + z_1 * rhs ) * 3.5f , 31.875f ) ; 
}
static __forceinline void Part2(Unk_DllSparring_this_00015C28 *obj2, f32 x_2, f32 y_2, f32 z_2) { obj2 -> m_B8 = Div ( sqrtf ( x_2 * x_2 + y_2 * y_2 + z_2 * z_2 ) * 7.5f , 31.875f ) ; }
extern "C" s32 sub_DllSparring_00015C28(Unk_DllSparring_this_00015C28 *self, Unk_DllSparring_Arg_00015C28 *arg) {
    Unk_DllSparring_Arg_00015C28 * h3 = arg;
    Unk_DllSparring_Arg_00015C28 *arg_c = h3;
    Unk_DllSparring_Env_00015C28 *env = arg_c->m_C;
    Unk_DllSparring_Part_00015C28 &part = self->m_100;
    self->m_BC -= self->m_B8;
    s32 result = 0;
    self->m_20 += self->m_BC;
    switch (self->m_4) {
    case 0:
        self->vf38(1);
        self->m_4++;
    case 1:
        {
            if (self->m_C4) {
                if (!(++self->m_CC & 3)) {
                    s32 kind = data_DllSparring_0001847C.m_54 == 0 ? 3 : 4;
                    s32 h0 = kind;
                    if (IsOver(env->m_4, h0)) {
                        Unk_DllSparring_Stock * h1 = env->m_4;
                        void *obj = sub_DllSparring_0000AF50(&env->m_4->m_0, h0, sub_DllSparring_0000D9CC(h1, h0, 0));
                        if (obj) {
                            Vec3Ret pos = self->vf14();
                            Vec4 color;
                            {
                                const f32 &r = 1.0f;
                                const f32 &g = 1.0f;
                                const f32 &b = 0.0f;
                                const f32 &a = 1.0f;
                                color.x = r;
                                color.y = g;
                                color.z = b;
                                color.w = a;
                            }
                            sub_DllSparring_0000D690(obj, &pos, env->m_8, 0x16, &color, 0xF, 0);
                        }
                    }
                }
            }
            if (((f32) (self->m_18 + self->m_24)) < -50.0f || self->m_50 > self->m_14 + self->m_20 || self->m_4D) {
                if (self->m_4D) {
                    PlayHitSe(part, self);
                    env->m_C->Clear(self->m_54);
                    self->m_4D = 0;
                    result = 2;
                } else {
                    {
                        s32 state;
                        f32 k = ((f32) (self->m_18 + self->m_24)) < -50.0f ? -0.75f : 0.75f;
                        Vec3 &v = self->m_40;
                        v.x *= k;
                        v.y *= k;
                        v.z *= k;
                        if (self->m_18 + self->m_24 < -50.0f) {
                            Vec3 axis;
                            axis.Set(0.0f, 1.0f, 0.0f);
                            Vec3 * h2 = &self->m_40;
                            Mtx34 mtx;
                            f32 h5 = (f32)(self->m_10 >= 0.0f ? 30 : -30);
                            sub_DllSparring_0000A0D8(&mtx, &axis, h5 * (256.0f / 360.0f));
                            sub_DllSparring_000006B0(h2, &mtx, &self->m_40);
                            env->m_C->Clear(self->m_54);
                            Part2(self, self->m_40.x, self->m_40.y, self->m_40.z);
                            state = 3;
                            self->m_BC = self->m_B8 * 7.5f;
                        } else {
                            Part1(self, self->m_40.y, self->m_40.x, self->m_40.z);
                            self->m_BC = self->m_B8 * 7.5f;
                            self->m_40.y = 0.0f;
                            state = 2;
                        }
                        self->m_4 = state;
                    }
                    self->m_C0 = 30;
                }
            }
            break;
        }
    case 2:
        s8 h4 = self->m_4D;
        if (h4) {
            PlayHitSe(part, self);
            env->m_C->Clear(self->m_54);
            self->m_4D = 0;
            result = 2;
            break;
        }
    case 3:
        if (--self->m_C0 <= 0 || self->m_14 + self->m_20 < self->m_50) {
            if (self->m_4 == 2) {
                env->m_C->Clear(self->m_54);
            }
            result = 2;
        }
        break;
    }
    return result;
}
