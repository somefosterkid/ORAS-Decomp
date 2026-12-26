//@flags: fpreg
//! DllBattle:0x0001410C sub_DllBattle_0001410C
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/Unk_DllBattle_VoiceModel.h"
#include <math.h>

extern "C" {
void sub_DllBattle_00000618(Unk_DllBattle_VoiceModel *model, Vec3 *pos);
void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
u8 sub_DllBattle_00000620(Unk_DllBattle_VoiceModel *model);
BtlFxTarget * sub_DllBattle_0007413C(f32 *x, f32 *z, f32 angle);
void sub_DllBattle_00000628(BtlFxTarget *target, const Vec3 *dir);
void sub_DllBattle_00000630(BtlFxTarget *target, s32 kind);
void sub_DllBattle_00073FE8(u32 a);
void sub_DllBattle_00000638(void *player, const u32 *entry);
extern const u32 data_0063083C[];
}

static inline u32 GetKind(const Unk_DllBattle_CtxCfg *cfg) {
    return cfg->m_4_24;
}

static __forceinline f32 ClampF(f32 v, f32 lo, f32 hi) {
    if (v >= hi) {
        return hi;
    }
    if (v <= lo) {
        return lo;
    }
    return v;
}

static inline void SetModelDir(Unk_DllBattle_Actor *model) {
    if (model->m_164->m_1dc != 0) {
        Vec4 v;
        v.Set(0.0f, -1.0f, model->m_18c, 0.0f);
        sub_DllBattle_0007413C(&v.x, &v.z, model->m_188);
        Vec3 dir;
        dir.x = v.x;
        dir.y = v.y;
        dir.z = v.z;
        sub_DllBattle_00000628(model->m_164, &dir);
    }
}

extern "C" void sub_DllBattle_0001410C(Unk_DllBattle_VoiceStep *self) {
    u8 motion = 1;
    s32 kind = 0;
    Vec3 pos;
    pos.Set(0.0f, 0.5f, 0.5f);
    f32 pitch = 50.0f;
    f32 yaw;
    if (self->m_4 && self->m_4->m_40 && self->m_0->vf75() && GetKind(self->m_0->vf73()) != 0x25) {
        sub_DllBattle_00000618(self->m_4, &pos);
        if (pos.x == 0.0f && pos.y == 0.0f && pos.z == 0.0f) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (pos.x != 0.0f || pos.y != 0.0f || pos.z != 0.0f) {
            f32 inv = 1.0f / sqrtf(pos.x * pos.x + pos.y * pos.y + pos.z * pos.z);
            pos.x *= inv;
            pos.y *= inv;
            pos.z *= inv;
        }
        yaw = ClampF(pos.x * -55.0f, -45.0f, 45.0f);
        if (pos.y > 0.0f) {
            pitch = ClampF(30.0f + pos.y * 110.0f, 30.0f, 70.0f);
        } else {
            pitch = ClampF(((f32) (30.0f - pos.y * 140.0f)), 30.0f, 50.0f);
            yaw *= (20.0f - (pitch - 30.0f)) * -0.05f;
        }
        u32 place = self->m_31;
        if (place == 8) {
            if (GetKind(self->m_0->vf73()) == 0x5A) {
                place = 0;
            } else {
                place = sub_DllBattle_00000620(self->m_4);
                switch (place) {
                case 4:
                    place = 0;
                    break;
                case 5:
                    place = 1;
                    break;
                case 6:
                    place = 2;
                    break;
                case 7:
                    place = 3;
                    break;
                }
            }
        }
        switch (place) {
        case 0:
            kind = 2;
            motion = 3;
            break;
        case 3:
            kind = 1;
            motion = 2;
            break;
        case 1:
            motion = 0;
            break;
        case 2:
            break;
        }
    } else {
        yaw = 40.0f;
    }
    yaw *= 0.0174532924f;
    pitch *= 0.0174532924f;
    for (s32 i = 0; i < 6; i++) {
        u8 who = (u8)i;
        Unk_DllBattle_Actor *model = self->m_0->m_models[who];
        if (model && model->vf38()) {
            if (self->m_0->vf71(who)) {
                model->m_188 = (3.14159274f - yaw) + 3.14159274f;
                SetModelDir(model);
                model->m_11c = 3.14159274f - yaw;
                model->m_118 = pitch;
            } else {
                model->m_188 = yaw + 3.14159274f;
                SetModelDir(model);
                model->m_118 = pitch;
                model->m_11c = yaw;
            }
            s32 kind_in = kind;
            model->m_18c = 1.0f;
            {
                if (model->m_164->m_1dc != 0) {
                    Vec4 v;
                    { float k0 = 0.0f; v.Set(k0, -1.0f, model->m_18c, 0.0f);
                     }BtlFxTarget * r_ = sub_DllBattle_0007413C(&v.x, &v.z, model->m_188);
                    Vec3 dir;
                    dir.x = v.x;
                    dir.y = v.y;
                    dir.z = v.z;
                    sub_DllBattle_00000628(r_, &dir);
                }
            }
            if (model->m_164) {
                sub_DllBattle_00000630(model->m_164, kind_in);
                sub_DllBattle_00073FE8(model->m_1ac);
            }
        }
    }
    if (self->m_0->m_263 == 0) {
        motion = 1;
    }
    for (s32 i = 0; i < 4; i++) {
        Unk_DllBattle_ActorBase *actor = self->m_0->m_118[i];
        if (actor && actor->vf38() && actor->m_130 != motion && actor->m_131 == 0) {
            actor->m_130 = motion;
            sub_DllBattle_00000638(actor->m_108, &data_0063083C[motion]);
        }
    }
}
