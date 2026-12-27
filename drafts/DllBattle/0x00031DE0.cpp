//@flags: fpreg
//! DllBattle:0x00031DE0 sub_DllBattle_00031DE0
#include "Vec3Op.h"
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_flow_00033140_A0.h"
#include "DllBattle/BtlPlaceArg.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 y, f32 z, f32 x) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

extern "C" {
void sub_DllBattle_00061A18(Unk_DllBattle_vtable_000E57E0 *screen, s32 a1, s32 a2);
void sub_DllBattle_000648E8(Unk_DllBattle_struct_000648E8 *place, Unk_DllBattle_vtable_000E57E0 *screen);
void sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
void sub_DllBattle_00064990(Unk_DllBattle_struct_000648E8 *place, void *res, BtlPlaceArg *arg, Unk_DllBattle_vtable_000E57E0 *screen, s32 a4);
void sub_DllBattle_00000B30(Unk_DllBattle_Gfx *scene, Unk_main_vtable_005DDC80 *model, s32 a2);
void sub_DllBattle_00000A90(Unk_DllBattle_Gfx *scene, Unk_main_vtable_005DDC80 *model, s32 a2, s32 a3);
void sub_DllBattle_00000C38(Unk_main_vtable_005E1318 *a0, s32 a1);
void sub_DllBattle_00000930(Unk_DllBattle_Gfx *scene, s32 a1);
void sub_DllBattle_00000C40(Unk_DllBattle_Gfx *scene, Unk_main_vtable_005DDC80 *model, s32 a2);
void sub_DllBattle_00000C48(Unk_main_0037858C *camera, f32 fov);
void sub_DllBattle_00062D88(Unk_DllBattle_Gfx *actor, s32 a1, s32 a2);
void sub_DllBattle_0007413C(f32 *x, f32 *z, f32 angle);
}

extern const BtlPlaceArg data_DllBattle_000E2F88;

static inline void SetCamera(Unk_DllBattle_Gfx *actor, Unk_main_0037858C *camera) {
    actor->m_15c = camera;
}

static inline f32 ActorScale(const Unk_DllBattle_Gfx *actor) {
    if (!actor->m_194) {
        return actor->m_178;
    }
    if (!actor->m_17c) {
        return 0.65f;
    }
    return actor->m_17c != 2 ? 1.05f : 1.2f;
}

static inline void ScaleVec(Vec3 &v, const f32 &s) {
    v.x *= s;
    v.y *= s;
    v.z *= s;
}

static inline void AddP(Vec3 *o, const Vec3 *a, const Vec3 *b) {
    *o = Vec3Op(*a) + *b;
}

static inline void SetView(Unk_DllBattle_vtable_000E57E0 *screen, u32 i, const Vec3 &eye, const Vec3 &tgt) {
    screen->m_208[i] = eye;
    screen->m_238[i] = tgt;
    screen->m_250[i] = 1;
}
static inline void Wake(Unk_DllBattle_Gfx *actor) {
    actor->m_190 = 1;
    if (actor->vf38() && !(actor->m_c0 & 0xff) && actor->m_190 == 1) {
        if (actor->m_164->m_348 == 1.0f && !actor->m_17e) {
            actor->vf55(0);
        }
    }
}

static __forceinline void Call1(Unk_DllBattle_struct_000648E8 * a0, void * a1, BtlPlaceArg * a2, Unk_DllBattle_vtable_000E57E0 * a3, const s32 &a4) { sub_DllBattle_00064990(a0, a1, a2, a3, a4); }
extern "C" void sub_DllBattle_00031DE0(Unk_DllBattle_flow_00033140_A0 *self) {
    Unk_DllBattle_Gfx *actor1;
    switch (self->m_8) {
    case 8:
        {
            sub_DllBattle_00061A18(self->m_0, 0, 0);
            sub_DllBattle_00061A18(self->m_0, 1, 0);
            sub_DllBattle_000648E8(&self->m_d8, self->m_0);
            Unk_DllBattle_vtable_000E57E0 *screen = self->m_0;
            screen->m_260 = 0;
            screen->field_258[0]->vf32(0);
            screen->field_258[1]->vf32(0);
            {
                Unk_DllBattle_Gfx *actor = screen->field_100[0];
                Unk_main_0037858C *camera = screen->m_1f4[0];
                actor->m_15c = camera;
            }
            SetCamera(screen->field_100[1], screen->m_1f4[0]);
            Unk_DllBattle_Gfx *actor0 = self->m_0->field_100[0];
            actor1 = self->m_0->field_100[1];
            sub_DllBattle_00000B30(self->m_0->field_1EC, actor0->m_f4, 0x12);
            sub_DllBattle_00000B30(self->m_0->field_1EC, actor1->m_f4, 8);
            sub_DllBattle_00000A90(self->m_0->field_1EC, actor0->m_f4, 1, 0x19);
            sub_DllBattle_00000A90(self->m_0->field_1EC, actor1->m_f4, 1, 0x18);
            sub_DllBattle_00000C38(actor1->m_100, 0);
            sub_DllBattle_00000930(self->m_0->field_1EC, 0xf1);
            self->m_1f = 0;
            self->m_8 = 0;
            break;
        }
    case 6:
        break;
    case 5:
        {
            BtlPlaceArg arg;
            Vec3 tgtOfs;
            Vec3 eyeOfs;
            Vec3 eye;
            Vec3 tgt;
            sub_DllBattle_000003E8(&arg, &data_DllBattle_000E2F88, sizeof(arg));
            arg.place.pos.Set(0.0f, 0.0f, 0.0f);
            f32 one = 1.0f;
            arg.place.scaleX = one;
            arg.place.scaleY = 1.0f;
            arg.place.rot.Set(0.0f, 0.0f, 0.0f);
            void * arg1_1 = self->m_0->m_190->m_c;
            {
                Unk_DllBattle_vtable_000E57E0 * arg1_3 = self->m_0;
                void * arg2_1 = arg1_1;
                Call1(&self->m_d8, arg2_1, &arg, arg1_3, 1);
            }
            Unk_DllBattle_vtable_000E57E0 *screen = self->m_0;
            screen->m_260 = 1;
            screen->field_258[0]->vf32(1);
            screen->field_258[1]->vf32(1);
            SetCamera(screen->field_100[0], screen->m_1f4[0]);
            SetCamera(screen->field_100[1], screen->m_1f4[1]);
            self->m_0->vf16(0);
            {
                Unk_DllBattle_Gfx *actor = self->m_0->field_100[0];
                Vec3 pos;
                actor->vf61(6, &pos);
                eyeOfs.x = -24.6f;
                eyeOfs.y = 3.0f;
                eyeOfs.z = 185.0f;
                tgtOfs.x = 75.2f;
                tgtOfs.y = 3.0f;
                tgtOfs.z = -32.2f;
                f32 angle = actor->vf20();
                sub_DllBattle_0007413C(&eyeOfs.x, &eyeOfs.z, angle);
                sub_DllBattle_0007413C(&tgtOfs.x, &tgtOfs.z, angle);
                ScaleVec(eyeOfs, ActorScale(actor));
                f32 s2 = ActorScale(actor);
                ScaleVec(tgtOfs, s2);
                AddP(&eye, &eyeOfs, &pos);
                tgt.z = tgtOfs.z + pos.z;
                tgt.x = tgtOfs.x + pos.x;
                tgt.y = tgtOfs.y + pos.y;
                if (eye.z < -100.0f) {
                    f32 t = (eyeOfs.z - (eye.z - -100.0f)) / eyeOfs.z;
                    ScaleVec(eyeOfs, t);
                    ScaleVec(tgtOfs, t);
                    AddP(&eye, &eyeOfs, &pos);
                    tgt.z = tgtOfs.z + pos.z;
                    tgt.x = tgtOfs.x + pos.x;
                    tgt.y = tgtOfs.y + pos.y;
                }
                sub_DllBattle_00000C40(self->m_0->field_1EC, actor->m_f4, 0x12);
                sub_DllBattle_00000A90(self->m_0->field_1EC, actor->m_f4, 0, 0x19);
                sub_DllBattle_00000A90(self->m_0->field_1EC, actor->m_f4, 0, 0x18);
                sub_DllBattle_00000A90(self->m_0->field_1EC, actor->m_f4, 1, 0x18);
                SetView(self->m_0, 0, eye, tgt);
                sub_DllBattle_00000C48(self->m_0->m_1f4[0], 0.6597344f);
            }
            self->m_0->vf16(1);
            {
                Unk_DllBattle_Gfx *actor = self->m_0->field_100[1];
                Vec3 pos;
                actor->vf61(6, &pos);
                eyeOfs.x = 24.6f;
                eyeOfs.y = 3.0f;
                eyeOfs.z = 185.0f;
                f32 k = 75.2f;
                tgtOfs = MakeVec3(3.0f, -32.2f, -k);
                f32 angle = actor->vf20();
                sub_DllBattle_0007413C(&eyeOfs.x, &eyeOfs.z, angle);
                sub_DllBattle_0007413C(&tgtOfs.x, &tgtOfs.z, angle);
                ScaleVec(eyeOfs, ActorScale(actor));
                f32 s2 = ActorScale(actor);
                ScaleVec(tgtOfs, s2);
                AddP(&eye, &eyeOfs, &pos);
                tgt.z = tgtOfs.z + pos.z;
                tgt.x = tgtOfs.x + pos.x;
                tgt.y = tgtOfs.y + pos.y;
                if (eye.z > 100.0f) {
                    f32 rcp = 1.0f / eyeOfs.z;
                    f32 t = (eyeOfs.z - (eye.z - 100.0f)) * rcp;
                    ScaleVec(eyeOfs, t);
                    ScaleVec(tgtOfs, t);
                    AddP(&eye, &eyeOfs, &pos);
                    tgt.z = tgtOfs.z + pos.z;
                    tgt.x = tgtOfs.x + pos.x;
                    tgt.y = tgtOfs.y + pos.y;
                }
                sub_DllBattle_00000C40(self->m_0->field_1EC, actor->m_f4, 8);
                sub_DllBattle_00000A90(self->m_0->field_1EC, actor->m_f4, 0, 0x18);
                sub_DllBattle_00000A90(self->m_0->field_1EC, actor->m_f4, 0, 0x19);
                sub_DllBattle_00000A90(self->m_0->field_1EC, actor->m_f4, 1, 0x19);
                sub_DllBattle_00000C38(actor->m_100, 1);
                SetView(self->m_0, 1, eye, tgt);
                sub_DllBattle_00000C48(self->m_0->m_1f4[1], 0.6597344f);
            }
            {
                Unk_DllBattle_vtable_000E57E0 *screen2 = self->m_0;
                for (s32 i = 0; i < screen2->field_2C8; i++) {
                    if (screen2->field_100[i] && screen2->field_100[i]->vf38()) {
                        Wake(screen2->field_100[i]);
                    }
                }
            }
            sub_DllBattle_00000930(self->m_0->field_1EC, 0xf1);
            self->m_8 = 6;
            break;
        }
    case 7:
        {
            self->m_8 = 8;
            Unk_DllBattle_vtable_000E57E0 *screen = self->m_0;
            for (s32 i = 0; i < screen->field_2C8; i++) {
                if (screen->field_100[i] && screen->field_100[i]->vf38()) {
                    sub_DllBattle_00062D88(screen->field_100[i], 0, 1);
                }
            }
            break;
        }
    }
}
