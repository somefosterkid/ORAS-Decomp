//@flags: fpreg
//! DllBattle:0x0004860C sub_DllBattle_0004860C
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/Unk_DllBattle_flow_00033140_A0.h"
#include "DllBattle/Unk_DllBattle_this_00037334.h"
#include "MathTypes.h"
#include "NwMathCamera.h"
#include "main/Unk_main_0037858C.h"

extern "C" {
void sub_DllBattle_0005EAF0(Unk_DllBattle_StopWatch *watch);
void sub_DllBattle_0005EA04(Unk_DllBattle_StopWatch *watch);
s32 sub_DllBattle_00001260(u8 i);
void sub_DllBattle_000CF2F4();
void sub_DllBattle_00001290();
void sub_DllBattle_00041D60(Unk_DllBattle_vtable_000E57E0 *self);
void sub_DllBattle_00001298(void *a, s32 b);
void sub_DllBattle_000012A0(void *a, s32 b);
void sub_DllBattle_00014634(Unk_DllBattle_VoiceStep *step);
void sub_DllBattle_0001410C(Unk_DllBattle_VoiceStep *step);
void sub_DllBattle_000012A8(Unk_DllBattle_ViewPlayer *view);
void sub_DllBattle_000012B0(Unk_DllBattle_ViewPlayer *view);
void sub_DllBattle_000012B8(void *model, Vec3 *pos);
void sub_DllBattle_000012C0(void *model, Vec3 *rot);
void sub_DllBattle_00000FC8(void *fx, Vec3 *pos);
void sub_DllBattle_000012C8(void *a);
void sub_DllBattle_00031DE0(Unk_DllBattle_flow_00033140_A0 *flow);
void sub_DllBattle_00032608(Unk_DllBattle_flow_00033140_A0 *flow);
void sub_DllBattle_00036A78(Unk_DllBattle_this_00037334 *p);
void sub_DllBattle_00000C68(Unk_main_0037858C *a);
void sub_DllBattle_00000C48(Unk_main_0037858C *cam);
void sub_DllBattle_000626B4(Unk_DllBattle_vtable_000E57E0 *owner, Vec3 *out, Vec3 *out2, s32 flag);
f32 sub_DllBattle_00000C60(Unk_main_0037858C *cam);
s32 sub_DllBattle_0002CCD0(Unk_DllBattle_Gfx *unit, const Vec3 *pos, f32 height);
s32 sub_DllBattle_0002DB6C(Unk_DllBattle_Gfx *unit);
void sub_DllBattle_000012D0(Unk_DllBattle_Obj *bg, Vec3 pos);
void sub_DllBattle_0006302C(Unk_DllBattle_Gfx *p);
u32 sub_DllBattle_00000490(u32 max);
void sub_DllBattle_000336DC(Unk_DllBattle_Emitter *e);
void sub_DllBattle_000339FC(Unk_DllBattle_Emitter *e, Unk_DllBattle_EmitterRec *rec);
void sub_DllBattle_000012D8(void *p);
void sub_DllBattle_00000558(void *p, f32 x, f32 y, f32 z);
void sub_DllBattle_00000560(void *a, void *b, void *c);
void sub_DllBattle_000ACD04(Unk_DllBattle_Sub190 *s);
void sub_DllBattle_0003A094(Unk_DllBattle_vtable_000E57E0 *self);
void sub_DllBattle_00000988(void *p);
void sub_DllBattle_000012E0(u32 p);
s32 sub_DllBattle_000012E8(Unk_main_0037858C *cam);
void *sub_DllBattle_00000190();
void sub_DllBattle_00000F48(void *mgr, f32 v);
void sub_DllBattle_000012F0(Unk_DllBattle_ViewPlayer *view, Vec3 *pos);
void sub_DllBattle_000012F8(Unk_DllBattle_ViewPlayer *view);
void sub_DllBattle_00001300(void *a);
void sub_DllBattle_0003D4FC(Unk_DllBattle_vtable_000E57E0 *self);
void sub_DllBattle_00036EC0(u32 a);
s32 sub_DllBattle_00000F90(Unk_DllBattle_Gfx *mgr, s32 slot, s32 value);
void sub_DllBattle_00001308(Unk_DllBattle_Gfx *mgr, Unk_main_0037858C *cam);
void sub_DllBattle_00001240(f32 *sine, f32 *cosine, f32 angle);
void sub_DllBattle_00001310(Mtx34 *view);
Unk_DllBattle_ViewPlayer * sub_DllBattle_00001318(Unk_DllBattle_Gfx *mgr, Unk_main_0037858C *cam, s32 a, s32 b, s32 c);
Unk_DllBattle_Gfx * sub_DllBattle_00001320(Unk_DllBattle_Gfx *mgr, Unk_main_0037858C *cam, s32 a, s32 b);
void sub_DllBattle_00001328(Unk_DllBattle_ViewPlayer *view, Unk_DllBattle_Gfx *mgr, Unk_main_0037858C *cam, s32 a, s32 b, s32 c);
void sub_DllBattle_00001330(Unk_DllBattle_Gfx *mgr);
void sub_DllBattle_00001338(Unk_DllBattle_ViewPlayer *view);
void sub_DllBattle_00001340(Unk_DllBattle_ViewPlayer *view);
void sub_DllBattle_00001348(void *p);
void sub_DllBattle_00001350(Unk_DllBattle_Gfx *mgr, s32 a, s32 b, s32 c);
void sub_DllBattle_00000F00(Unk_main_vtable_005DECDC *a);
void sub_DllBattle_00001358(Unk_DllBattle_Obj80 *a, u32 b);
u32 sub_DllBattle_00001360(u32 a);
u32 sub_DllBattle_00001018(u32 a);
void sub_DllBattle_00000430(u32 a, u32 b, u32 c);
}

static __forceinline Vec3 AddVec(const Vec3 &a, const Vec3 &b)
{
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static __forceinline void LookAt(Mtx34 *pOut, const Vec3 *pCamPos, f32 twistDeg, const Vec3 *pTarget)
{
    using namespace nw::math;
    f32 dx = pCamPos->x - pTarget->x;
    f32 dy = pCamPos->y - pTarget->y;
    f32 dz = pCamPos->z - pTarget->z;
    if (dx == 0.0f && dz == 0.0f) {
        pOut->m[0][0] = 1.0f;
        pOut->m[0][1] = 0.0f;
        pOut->m[0][2] = 0.0f;
        pOut->m[0][3] = -pCamPos->x;
        pOut->m[1][0] = 0.0f;
        pOut->m[1][1] = 0.0f;
        pOut->m[2][0] = 0.0f;
        pOut->m[2][2] = 0.0f;
        if (dy <= 0.0f) {
            pOut->m[1][2] = 1.0f;
            pOut->m[1][3] = -pCamPos->z;
            pOut->m[2][1] = -1.0f;
            pOut->m[2][3] = pCamPos->y;
        } else {
            pOut->m[1][2] = -1.0f;
            pOut->m[1][3] = pCamPos->z;
            pOut->m[2][1] = 1.0f;
            pOut->m[2][3] = -pCamPos->y;
        }
    } else {
        Vec3 look;
        Vec3 right;
        Vec3 up;
        f32 sine;
        f32 cosine;
        f32 lenXZ = FSqrt(dz * dz + dx * dx);
        f32 inv = 1.0f / FSqrt(dx * dx + dy * dy + dz * dz);
        look.x = dx * inv;
        look.y = dy * inv;
        look.z = dz * inv;
        f32 invXZ = 1.0f / lenXZ;
        right.x = dz * invXZ;
        right.y = 0.0f;
        right.z = -(dx * invXZ);
        VEC3Cross(&up, &look, &right);
        sub_DllBattle_00001240(&sine, &cosine, NW_MATH_DEG_TO_FIDX(twistDeg));
        f32 m00 = sine * up.x + cosine * right.x;
        f32 m01 = sine * up.y;
        f32 m02 = sine * up.z + cosine * right.z;
        f32 m10 = cosine * up.x - sine * right.x;
        f32 m11 = cosine * up.y;
        f32 m12 = cosine * up.z - sine * right.z;
        pOut->m[0][0] = m00;
        pOut->m[0][1] = m01;
        pOut->m[0][2] = m02;
        pOut->m[1][0] = m10;
        pOut->m[1][1] = m11;
        pOut->m[1][2] = m12;
        pOut->m[2][0] = look.x;
        pOut->m[2][1] = look.y;
        pOut->m[2][2] = look.z;
        pOut->m[0][3] = -(pCamPos->x * m00 + pCamPos->y * m01 + pCamPos->z * m02);
        pOut->m[1][3] = -(pCamPos->x * m10 + pCamPos->y * m11 + pCamPos->z * m12);
        pOut->m[2][3] = -(pCamPos->x * look.x + pCamPos->y * look.y + pCamPos->z * look.z);
    }
}

extern "C" void sub_DllBattle_0004860C(Unk_DllBattle_vtable_000E57E0 *self)
{
    s32 n;
    s32 i;
    s32 j;
    s32 k;
    sub_DllBattle_0005EAF0(&self->m_ac0[0]);
    n = 1;
    sub_DllBattle_0005EAF0(&self->m_ac0[n]);
    if (!self->field_5 || self->field_8 != 0) {
        self->field_94 = 0;
        return;
    }
    if (self->field_4B4) {
        for (i = 0; i < 3; i++) {
            if (self->field_4B5[i]) {
                if (self->field_4B8[i]) {
                    if (!sub_DllBattle_00001260(i)) {
                        break;
                    }
                } else {
                    if (!sub_DllBattle_00001260(i)) {
                        break;
                    }
                }
            }
        }
        if (i == 3) {
            self->field_4BB = 0;
            self->vf21();
            sub_DllBattle_000CF2F4();
            self->field_4B4 = 0;
            self->field_4B5[0] = 0;
            self->field_4B5[1] = 0;
            self->field_4B5[2] = 0;
        }
    }
    sub_DllBattle_00001290();
    {
        Unk_DllBattle_Rec444Sub *sub = self->field_444->m_10;
        self->field_750 = sub ? sub->m_14 : 0;
    }
    sub_DllBattle_00041D60(self);
    sub_DllBattle_0005EA04(&self->m_ac0[n]);
    n++;
    sub_DllBattle_0005EAF0(&self->m_ac0[n]);
    if (!self->field_83A) {
        if (!self->IsBusy()) {
            if (!self->field_444->m_14) {
                sub_DllBattle_00001298(self->field_444->m_c, 1);
            }
        }
        if (!self->IsBusy() || !self->field_734) {
            Unk_DllBattle_Sub190 *fx = reinterpret_cast<Unk_DllBattle_Sub190 *>(self->field_194);
            fx->m_40 = 0;
            sub_DllBattle_000012A0(&fx->m_4, 0);
        }
        if (self->m_265) {
            sub_DllBattle_00014634(self->field_19C);
        }
        sub_DllBattle_0001410C(self->field_19C);
    }
    sub_DllBattle_0005EA04(&self->m_ac0[n]);
    n++;
    sub_DllBattle_0005EAF0(&self->m_ac0[n]);
    sub_DllBattle_000012A8(self->field_8C);
    if (!self->field_83A) {
        for (i = 0; i < self->field_2C8; i++) {
            self->field_100[i]->vf50();
        }
        sub_DllBattle_000012B0(self->field_8C);
        for (j = 0; j < 4; j++) {
            Unk_DllBattle_ActorBase *actor = self->m_118[j];
            if (actor->vf38() && actor->vf35()) {
                Vec3 pos = AddVec(*actor->vf2(), *actor->vf5());
                Vec3 rot;
                Vec3 scale;
                actor->vf18(&scale);
                actor->vf29(&rot);
                sub_DllBattle_000012B8(actor->m_108, &pos);
                sub_DllBattle_000012C0(actor->m_108, &rot);
            }
            if (actor->m_114) {
                Vec3 p = actor->m_120;
                sub_DllBattle_00000FC8(actor->m_114, &p);
            }
            actor->vf31();
        }
        sub_DllBattle_000012C8(self->field_90);
        switch (self->field_198->m_10) {
        case 0:
            sub_DllBattle_00032608(self->field_198);
            break;
        case 1:
            sub_DllBattle_00031DE0(self->field_198);
            break;
        }
        if (!self->IsBusy() || !self->field_734) {
            for (i = 0; i < 2; i++) {
                sub_DllBattle_00036A78(self->m_2b0[i]);
                Unk_DllBattle_this_00037334 *p = self->m_2b0[i];
                if (p->m_4) {
                    self->m_208[i] = p->m_14c;
                    self->m_238[i] = self->m_2b0[i]->m_158;
                    sub_DllBattle_00000C68(&self->m_2b0[i]->m_9c);
                    sub_DllBattle_00000C48(self->m_1f4[i]);
                    self->m_250[i] = 1;
                }
            }
        }
        for (i = 0; i < self->field_2C8; i++) {
            Unk_DllBattle_Gfx *unit = self->field_100[i];
            if (unit->vf38()) {
                Vec3 pos;
                sub_DllBattle_000626B4(unit->m_b8, &pos, 0, 0);
                s32 hit = 0;
                Unk_DllBattle_Gfx * unit_in = unit;
                if (!unit_in->m_b8->field_198->m_1f) {
                    f32 height = 0.0f;
                    Unk_DllBattle_vtable_000E57E0 *owner = unit_in->m_b8;
                    if (owner->field_198->m_10 == 0 && owner->field_198->m_188 && owner->vf25() == 4) {
                        height = sub_DllBattle_00000C60(unit_in->m_b8->m_1f4[0]);
                    }
                    hit = sub_DllBattle_0002CCD0(unit_in, &pos, height);
                    if (!sub_DllBattle_0002DB6C(unit_in)) {
                        hit = 1;
                    }
                }
                if (unit_in->m_193 != hit) {
                    if (hit) {
                        unit_in->m_193 = 1;
                        unit_in->vf72();
                    } else {
                        unit_in->m_193 = 0;
                        unit_in->vf72();
                    }
                }
            }
        }
        sub_DllBattle_0005EA04(&self->m_ac0[n]);
        n++;
        sub_DllBattle_0005EAF0(&self->m_ac0[n]);
        self->field_128->m_20c = self->m_208[0];
        sub_DllBattle_000012D0(self->field_128, self->m_208[0]);
        sub_DllBattle_0005EA04(&self->m_ac0[n]);
        n++;
        sub_DllBattle_0005EAF0(&self->m_ac0[n]);
        for (i = 0; i < 6; i++) {
            if (self->field_154[i]) {
                self->field_154[i]->vf50();
            }
        }
        sub_DllBattle_0005EA04(&self->m_ac0[n]);
        n++;
        sub_DllBattle_0005EAF0(&self->m_ac0[n]);
        for (i = 0; i < 2; i++) {
            if (self->field_174[i]) {
                self->field_174[i]->vf50();
            }
            if (self->field_17C[i]) {
                self->field_17C[i]->vf50();
            }
        }
        sub_DllBattle_0005EA04(&self->m_ac0[n]);
        n++;
        sub_DllBattle_0005EAF0(&self->m_ac0[n]);
        sub_DllBattle_0005EA04(&self->m_ac0[n]);
        n++;
        sub_DllBattle_0005EAF0(&self->m_ac0[n]);
        for (i = 0; i < 2; i++) {
            sub_DllBattle_0006302C(self->field_258[i]);
        }
        sub_DllBattle_0006302C(self->field_188);
        sub_DllBattle_0006302C(self->field_18C);
        sub_DllBattle_0005EA04(&self->m_ac0[n]);
        n++;
        sub_DllBattle_0005EAF0(&self->m_ac0[n]);
        if (!self->IsBusy() || !self->field_734) {
            for (k = 0; k < 10; k++) {
                if (self->m_350[k]) {
                    for (i = 0; i < self->m_328[k]; i++) {
                        if (self->m_350[k][i]) {
                            self->m_350[k][i]->vf50();
                        }
                    }
                }
            }
            for (k = 0; k < 5; k++) {
                if (self->m_44c[k]) {
                    bool done = true;
                    for (j = 0; j < self->m_460[k]; j++) {
                        Unk_DllBattle_Emitter *e = self->m_44c[k][j];
                        if (e) {
                            if (e->m_4d) {
                                s32 frame = e->m_23c;
                                if (frame % e->m_e0 == 0 && frame < e->m_dc) {
                                    for (i = 0; i < e->m_e4; i++) {
                                        if (e->m_e8 == 100 || sub_DllBattle_00000490(100) < e->m_e8) {
                                            sub_DllBattle_000336DC(e);
                                        }
                                    }
                                }
                                if (e->m_23c >= e->m_dc) {
                                    e->m_4d = 0;
                                }
                                e->m_23c++;
                            }
                            if (e->m_b4) {
                                bool idle = true;
                                for (i = 0; i < e->m_d8; i++) {
                                    if (e->m_b4[i].m_4) {
                                        sub_DllBattle_000339FC(e, &e->m_b4[i]);
                                        idle = false;
                                    }
                                }
                                if (idle && !e->m_4d) {
                                    sub_DllBattle_000012D8(e->m_b4);
                                    e->m_b4 = 0;
                                    e->m_4d = 0;
                                    delete self->m_44c[k][j];
                                    self->m_44c[k][j] = 0;
                                    continue;
                                }
                            }
                            done = false;
                        }
                    }
                    if (done) {
                        sub_DllBattle_000012D8(self->m_44c[k]);
                        self->m_44c[k] = 0;
                    }
                }
            }
        }
        for (i = 0; i < 5; i++) {
            Unk_DllBattle_Rec418 *r = self->m_418[i];
            if (r && r->m_c && r->m_0->field_EC) {
                sub_DllBattle_00000558(r->m_c, r->m_a8, r->m_0->field_F8, r->m_a4 + r->m_0->field_F8);
                sub_DllBattle_00000560(r->m_8, r->m_c, r->m_10);
            }
        }
        for (i = 0; i < 6; i++) {
            self->field_474[i]->vf48();
        }
    }
    sub_DllBattle_0005EA04(&self->m_ac0[n]);
    n++;
    sub_DllBattle_0005EAF0(&self->m_ac0[n]);
    if (self->m_190) {
        sub_DllBattle_000ACD04(self->m_190);
    }
    sub_DllBattle_0003A094(self);
    if (self->field_CA4) {
        sub_DllBattle_00000988(reinterpret_cast<Unk_DllBattle_RecCA4 *>(self->field_CA4)->m_24);
    }
    if (self->field_84C) {
        sub_DllBattle_000012E0(self->field_84C);
    }
    for (i = 0; i < 2; i++) {
        if (self->m_250[i] == 1) {
            Vec3 pos = AddVec(self->m_208[i], self->m_220[i]);
            s32 i_in = i;
            Vec3 target = AddVec(self->m_238[i_in], self->m_220[i_in]);
            self->vf90();
            if (i_in == 0) {
                Unk_main_0037858C *cam = self->field_1F0;
                if (cam->m_94) {
                    cam = cam->m_94;
                }
                cam->vf15(&pos, &target);
            }
            Unk_main_0037858C *cam = self->m_1f4[i_in];
            if (cam->m_94) {
                cam = cam->m_94;
            }
            cam->vf15(&pos, &target);
            self->m_250[i_in] = 0;
        }
    }
    if (self->field_EC) {
        self->field_1F0->m_a4 = self->field_F8;
        if (!sub_DllBattle_000012E8(self->field_1F0) || self->m_260) {
            self->field_1F0->SetRate(0.0f);
            self->m_1f4[1]->SetRate(0.0f);
            self->field_694->SetRate(0.0f);
            self->field_1FC->SetRate(0.0f);
            sub_DllBattle_00000F48(sub_DllBattle_00000190(), 0.0f);
        } else {
            self->field_1F0->SetRate(self->field_F4);
            self->m_1f4[1]->SetRate(self->field_F4);
            self->field_694->SetRate(self->field_F4);
            sub_DllBattle_00000F48(sub_DllBattle_00000190(), self->field_1F0->m_a8);
            if (self->field_200) {
                self->field_1FC->SetRate(self->field_F4);
            } else {
                self->field_1FC->SetRate(0.0f);
            }
        }
    } else {
        self->field_1F0->SetRate(0.0f);
        sub_DllBattle_00000F48(sub_DllBattle_00000190(), 0.0f);
    }
    sub_DllBattle_0005EA04(&self->m_ac0[n]);
    n++;
    sub_DllBattle_0005EAF0(&self->m_ac0[n]);
    if (!self->field_83A) {
        self->field_1EC->vf4(0);
        sub_DllBattle_0005EA04(&self->m_ac0[n]);
        n++;
        sub_DllBattle_0005EAF0(&self->m_ac0[n]);
        sub_DllBattle_000012F0(self->field_8C, &self->m_208[0]);
        sub_DllBattle_000012F8(self->field_8C);
        for (i = 0; i < self->field_2C8; i++) {
            self->field_100[i]->vf51();
        }
        sub_DllBattle_00001300(self->field_90);
        for (i = 0; i < 4; i++) {
        }
        for (k = 0; k < 10; k++) {
            if (self->m_350[k]) {
                for (i = 0; i < self->m_328[k]; i++) {
                    if (self->m_350[k][i]) {
                        self->m_350[k][i]->vf51();
                    }
                }
            }
        }
        sub_DllBattle_0003D4FC(self);
        if (!self->field_83A) {
            sub_DllBattle_00036EC0(self->field_2D4);
        }
        self->field_1EC->vf4(1);
    }
    sub_DllBattle_0005EA04(&self->m_ac0[n]);
    n++;
    sub_DllBattle_0005EAF0(&self->m_ac0[n]);
    for (i = 0; i < 0x3a; i++) {
        sub_DllBattle_00000F90(self->field_1EC, i, 0);
    }
    {
        s32 sideB = 0;
        s32 sideA = 3;
        if (self->m_260) {
            sideB = 3;
        }
        if (self->m_265) {
            s32 r_ = sub_DllBattle_00000F90(self->field_1EC, 0x37, sideA);
            sub_DllBattle_00000F90(self->field_1EC, 0x38, r_);
        }
        for (i = 0; i <= 9; i++) {
            if (self->field_490 != 1 && i == 5) {
                continue;
            }
            sub_DllBattle_00000F90(self->field_1EC, i, sideA);
        }
        for (i = 10; i <= 19; i++) {
            if (self->field_490 != 1 && i == 15) {
                continue;
            }
            sub_DllBattle_00000F90(self->field_1EC, i, sideB);
        }
        if (sideA == 3) {
            Mtx34 view;
            self->field_1F0->vf18();
            sub_DllBattle_00001308(self->field_1EC, self->field_1F0);
            Vec3 pos = AddVec(self->m_208[0], self->m_220[0]);
            Vec3 target = AddVec(self->m_238[0], self->m_220[0]);
            LookAt(&view, &pos, 0.0f, &target);
            sub_DllBattle_00001310(&view);
        }
        if (sideB == 3) {
            self->m_1f4[1]->vf18();
            sub_DllBattle_00001308(self->field_1EC, self->m_1f4[1]);
        }
        sub_DllBattle_00001318(self->field_1EC, self->field_694, 1, 1, 0);
        sub_DllBattle_00001318(self->field_1EC, self->field_204, 1, 1, 0x16);
        if (sideB == 3) {
            sub_DllBattle_00001318(self->field_1EC, self->m_1f4[1], 0, 0, 0x15);
            Unk_DllBattle_Gfx * r_ = sub_DllBattle_00001320(self->field_1EC, self->m_1f4[1], 0, 0x19);
            sub_DllBattle_00001320(self->field_1EC, self->m_1f4[1], 0, 0x36);
            sub_DllBattle_00001328(self->field_8C, r_, self->m_1f4[1], 0, 0, 1);
        }
        sub_DllBattle_00001330(self->field_1EC);
        sub_DllBattle_00001338(self->field_8C);
        if (self->m_260) {
            Unk_DllBattle_Gfx * r_ = sub_DllBattle_00001320(self->field_1EC, self->m_1f4[0], 0, -1);
            sub_DllBattle_00001320(r_, self->m_1f4[0], 0, 0x35);
        } else {
            sub_DllBattle_00001320(self->field_1EC, self->field_1F0, 0, -1);
        }
        sub_DllBattle_00001340(self->field_8C);
        sub_DllBattle_0005EA04(&self->m_ac0[n]);
        n++;
        sub_DllBattle_0005EAF0(&self->m_ac0[n]);
        Unk_DllBattle_ViewPlayer * r_ = sub_DllBattle_00001318(self->field_1EC, self->field_1F0, 1, 1, 0x14);
        sub_DllBattle_00001328(r_, self->field_1EC, self->field_1F0, 0, 0, 0);
        if (self->field_A4) {
            sub_DllBattle_00001318(self->field_1EC, self->field_1F0, 0, 0, 0x1c);
        }
        sub_DllBattle_0005EA04(&self->m_ac0[n]);
        n++;
        sub_DllBattle_0005EAF0(&self->m_ac0[n]);
        sub_DllBattle_0005EA04(&self->m_ac0[n]);
        n++;
        sub_DllBattle_0005EAF0(&self->m_ac0[n]);
        if (self->m_265 && self->field_19C->m_1c) {
            sub_DllBattle_00001348(self->field_19C->m_4);
        }
        sub_DllBattle_0005EA04(&self->m_ac0[n]);
        n++;
        sub_DllBattle_0005EAF0(&self->m_ac0[n]);
        if (sideA == 3) {
            sub_DllBattle_00001350(self->field_1EC, 0, 1, 1);
            sub_DllBattle_00001350(self->field_1EC, 0, 2, 1);
            if (self->m_884) {
                for (i = 4; i <= 6; i++) {
                    if (self->field_490 != 1 && i == 5) {
                        continue;
                    }
                    sub_DllBattle_00001350(self->field_1EC, 3, i, 1);
                }
            } else {
                for (i = 4; i <= 9; i++) {
                    if (self->field_490 != 1 && i == 5) {
                        continue;
                    }
                    sub_DllBattle_00001350(self->field_1EC, 3, i, 1);
                }
            }
        }
        if (sideB == 3) {
            sub_DllBattle_00001350(self->field_1EC, 10, 11, 1);
            sub_DllBattle_00001350(self->field_1EC, 10, 12, 1);
            for (i = 14; i <= 0x13; i++) {
                if (self->field_490 != 1 && i == 15) {
                    continue;
                }
                sub_DllBattle_00001350(self->field_1EC, 13, i, 1);
            }
        }
        if (self->m_265) {
            if (sideA == 3) {
                sub_DllBattle_00001350(self->field_1EC, 0, 0x37, 0);
            }
            if (sideB == 3) {
                sub_DllBattle_00001350(self->field_1EC, 10, 0x38, 0);
            }
        }
    }
    if (!self->field_83A) {
        sub_DllBattle_00000F00(self->field_7C);
        sub_DllBattle_00001358(self->field_80, 0xffff);
    }
    if (self->field_949 && self->field_A00) {
        sub_DllBattle_00000430(self->field_A04, sub_DllBattle_00001360(self->field_A00), sub_DllBattle_00001018(self->field_A00));
    }
    sub_DllBattle_0005EA04(&self->m_ac0[n]);
    sub_DllBattle_0005EA04(&self->m_ac0[0]);
    self->field_94 = 0;
}
