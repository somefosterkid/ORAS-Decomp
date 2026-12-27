//@flags: fpreg
//! DllSparring:0x000138CC sub_DllSparring_000138CC
#include "types.h"
#include <math.h>
#include <stdlib.h>
#include "DllSparring/SparringEnemyActor.h"
#include "DllSparring/SparringMarkerBoard.h"

extern "C" {
void *sub_DllSparring_000002F8(void *host);
s32 sub_DllSparring_00000300(void *host, s32 index);
void *sub_DllSparring_00000308(void *table, s32 index);
void sub_DllSparring_000004D8(void *plane, s32 *x, s32 *y, const Vec3 *position, void *camera);
bool sub_DllSparring_0000A1E0(SparringShot *shot, const Vec3 *position, f32 radius);
}

static __forceinline f32 ScreenX(s32 x)
{
    f32 scaled = (f32)(x - 200) * 0.8f;
    return scaled + 160.0f;
}

static __forceinline bool IsNear(s32 x, s32 y, s32 aimX, s32 aimY)
{
    return abs(x - aimX) < 0x10 && abs(y - aimY) < 0x10;
}

static __forceinline f32 Distance(const Vec3 &a, const Vec3 &b)
{
    f32 dx = a.x - b.x;
    f32 dy = a.y - b.y;
    f32 dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}

static __forceinline void Project(SparringAimView *view, Vec3 point, s32 *x, s32 *y)
{
    void *table = sub_DllSparring_000002F8(view->m_host);
    sub_DllSparring_000004D8(view->m_screen->m_plane, x, y, &point,
        sub_DllSparring_00000308(table, sub_DllSparring_00000300(view->m_host, 0)));
}

extern "C" void sub_DllSparring_000138CC(SparringEnemyActor *self, SparringAimContext *ctx, SparringEnemyParam *param, s32 gauge)
{
    if (self->m_blinkTime != 0) {
        bool visible;
        if (--self->m_blinkTime == 0) {
            visible = true;
        } else {
            visible = !self->IsBusy();
        }
        self->SetVisible(visible);
    } else {
        Vec3Ret position = self->GetPosition();
        if (ctx->m_aiming) {
            SparringAimView *view = ctx->m_scene->m_view;
            s32 x, y;
            {
                Vec3 point = position;
                void *table = sub_DllSparring_000002F8(view->m_host);
                SparringAimView * view_in = view;
                sub_DllSparring_000004D8(view_in->m_screen->m_plane, &x, &y, &point, sub_DllSparring_00000308(table, sub_DllSparring_00000300(view_in->m_host, 0)));
            }
            if (IsNear((s32)ScreenX(x), y, ctx->m_aimX, ctx->m_aimY)) {
                if (!ctx->m_tracking) {
                    ctx->m_tracking = 1;
                    ctx->m_target = position;
                } else {
                    f32 a = Distance(ctx->m_origin, position);
                    if (Distance(ctx->m_origin, ctx->m_target) > a) {
                        ctx->m_target = position;
                    }
                }
            }
        }
        bool hit = false;
        s32 i = 0;
        s32 damage = 0;
        f32 radius = self->m_scale.x * 10.0f;
        for (;;) {
            SparringShotList *shots = ctx->m_shots;
            SparringShotList * shots_in = shots;
            while (i < shots_in->m_count) {
                SparringShotList * shots_c = shots_in;
                if (shots_c->m_entries[i].m_shot && sub_DllSparring_0000A1E0(shots_c->m_entries[i].m_shot, &position, radius)) {
                    goto found;
                }
                i++;
            }
            break;
found:
            hit = true;
            s32 index = ctx->m_shots->Index(i);
            s32 kind = ctx->m_shots->Kind(i);
            sub_DllSparring_0000A828(ctx->m_actors, kind, index)->v1A(1);
            damage += ctx->m_shots->Damage(i);
            i++;
        }
        if (hit) {
            self->m_hp -= damage;
            if (self->m_hp <= 0) {
                self->m_hp = 0;
                self->m_velocity.x = 0.0f;
                self->m_velocity.y = -0.5f;
                self->m_velocity.z = 0.0f;
                self->m_state = 5;
                self->m_downTime = 0x1e;
                self->m_nextState = 5;
            } else {
                self->SetAnim(2, 0, 0, 1);
                self->m_blinkTime = 0x10;
                if (self->m_state != 4) {
                    self->m_prevState = self->m_state;
                }
                self->m_state = 4;
            }
            sub_DllSparring_0000CF5C(reinterpret_cast<SparringHpGaugeTable *>(ctx->m_gauges), gauge, self->m_hp, param->m_maxHp, self);
        }
    }
}
