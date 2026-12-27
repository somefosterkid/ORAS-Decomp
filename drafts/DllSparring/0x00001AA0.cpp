//@flags: fpreg
//! DllSparring:0x00001AA0 sub_DllSparring_00001AA0
#include <math.h>
#include "types.h"
#include "DllSparring/SparringPlayState.h"

template <class T> __forceinline T SparringMax(T a, T b) { return a > b ? a : b; }
template <class T> __forceinline T SparringMin(T a, T b) { return a > b ? b : a; }

extern "C" s32 sub_DllSparring_00001AA0(SparringPlayState *self) {
    SparringPlayer &player = self->m_player;
    SparringShot &shot = self->m_player.m_shot;
    if (self->m_player.m_time > 0.0f) {
        s32 hit = self->m_ui->m_input->TriggerIn(data_DllSparring_00018010);
        switch (self->m_retireState) {
        case 0:
            if (hit == -1) {
                break;
            }
            sub_DllSparring_00000290(0x1000EB, 0, -1, 0);
            self->m_ui->m_screen->Play(1, 7);
            self->m_retireFrames = 0;
            self->m_retireState++;
            break;
        case 1:
            if (!self->m_ui->m_screen->IsEnd(1, 7)) {
                break;
            }
            self->m_retireState++;
        case 2:
            self->m_retireFrames++;
            if (self->m_retireFrames < 30) {
                if (hit != -1) {
                    sub_DllSparring_00000290(0x1000EE, 0, -1, 0);
                    self->m_ui->m_screen->Play(1, 9);
                    self->m_retireState = 4;
                    break;
                }
                if (!sub_DllSparring_00000280(self->m_ui->m_input->m_touch)) {
                    break;
                }
            }
            self->m_ui->m_screen->Play(1, 8);
            self->m_retireState = 3;
            break;
        case 3:
            if (self->m_ui->m_screen->IsEnd(1, 8)) {
                self->m_retireState = 0;
            }
            break;
        case 4:
            if (!self->m_ui->m_screen->IsEnd(1, 9)) {
                return 8;
            }
            sub_DllSparring_000002A0();
            sub_DllSparring_000002A8(0x5A);
            sub_DllSparring_00000290(0x1000F1, 0, -1, 0);
            self->m_8 = 0xD;
            sub_DllSparring_000002B0(2, 0, 8, 0);
            self->m_c = 2;
            return 5;
        }
    }
    bool blinking = false;
    if (shot.m_life > 0.0f && self->m_blink > 0) {
        self->m_blink--;
        self->m_actor->SetVisible((self->m_blink & 1) == 0);
        blinking = true;
    }
    if (player.IsOver()) {
        self->m_recoilFrames = 0;
        self->m_recoil = 0.0f;
    } else if (self->m_recoilFrames != 0) {
        self->m_recoilFrames--;
        self->m_recoil += self->m_recoilSpeed;
        self->m_recoil = SparringMax(self->m_recoil, 0.0f);
        if (self->m_recoilFrames == 0 && self->m_recoilSpeed > 0.0f) {
            self->m_recoilFrames = self->m_recoilBack;
            self->m_recoilSpeed = -self->m_recoil / (f32)self->m_recoilBack;
        }
        sub_DllSparring_0000CAF0(self, 0.0f, self->m_recoilSpeed > 0.0f ? -8.0f : 0.0f);
    }
    if (self->m_wait28c != 0) {
        self->m_wait28c--;
    }
    if (self->m_wait290 != 0) {
        self->m_wait290--;
    }
    if (self->m_wait294 != 0) {
        self->m_wait294--;
    }
    if (!(shot.m_kind == 1 && !self->m_resting && (self->m_ui->m_input->HoldIn(data_DllSparring_00018018) != -1 || self->m_rapid))) {
        if (shot.m_gauge < 500) {
            shot.m_gauge += shot.m_gaugeAdd;
            shot.m_gauge = SparringMin(shot.m_gauge, 500);
        }
    }
    sub_DllSparring_000002C0(self->m_ui->m_screen->m_layout, 0, 0x1B, (f32)shot.m_gauge);
    f32 stick[2];
    stick[0] = 0.0f;
    stick[1] = 0.0f;
    s32 limit = 0;
    if (shot.m_life > 0.0f && !(self->m_rapid || self->m_recoilFrames != 0) && !(self->m_wait290 != 0 || self->m_wait294 != 0)) {
        f32 speed = self->IsGuard() ? shot.m_moveSpeed * 0.5f : shot.m_moveSpeed;
        if (!player.IsOver()) {
            sub_DllSparring_000002C8(self->m_ui->m_input->m_stick, &stick[0], &stick[1]);
        }
        f32 step = 1.0f / (self->m_distance * 6.2831855f * 0.0027777778f);
        self->m_pitch += step * stick[1] * speed;
        self->m_yaw -= step * stick[0] * speed;
        if (self->m_pitch > 45.0f) {
            limit |= 1;
            self->m_pitch = 45.0f;
        }
        self->m_pitch = SparringMax(self->m_pitch, 0.0f);
        if (self->m_yaw < 60.0f) {
            limit |= 2;
            self->m_yaw = 60.0f;
        }
        if (self->m_yaw > 120.0f) {
            limit |= 4;
            self->m_yaw = 120.0f;
        }
        if (limit == 0) {
            self->m_limitFrames = 0;
        } else {
            if ((self->m_limitFrames & 3) == 0) {
                sub_DllSparring_00000290(0x100101, 0, -1, 0);
            }
            self->m_limitFrames++;
        }
        self->m_actor->m_moveLimit = limit;
    }
    sub_DllSparring_0000CAF0(self, stick[0], stick[1]);
    if (player.m_time * 0.033333335f > 0.0f) {
        player.m_time -= 1.0f;
        if (!(player.m_time > 0.0f)) {
            player.m_time = 0.0f;
            sub_DllSparring_0000CA20(self->m_ui->m_screen);
            sub_DllSparring_000002A0();
            sub_DllSparring_00000290(0x1000DA, 0, -1, 0);
            sub_DllSparring_000002D0(0x1002F, 0);
            self->m_ui->m_screen->Play(0, 0xC);
            self->m_timeUpWait = 180;
        }
    }
    sub_DllSparring_0000C738(self->m_ui->m_screen, 1, player.m_time);
    if (player.IsOver()) {
        sub_DllSparring_0000C6B0((Unk_DllSparring_vtable_00019188 *)(self));
        player.m_shoot = false;
    } else if (player.m_wait != 0) {
        player.m_wait--;
        player.m_shoot = false;
    } else if (self->m_rapid) {
        player.m_shoot = true;
    } else {
        if (!(shot.m_kind == 1 && self->m_result->m_0 != 0)) {
            player.m_shoot = self->m_ui->m_input->Trigger(&player.m_touchX, &player.m_touchY);
        } else {
            if (self->m_resting) {
                self->m_resting = self->m_ui->m_input->Hold(&player.m_touchX, &player.m_touchY);
                player.m_shoot = false;
            } else {
                player.m_shoot = self->m_ui->m_input->Hold(&player.m_touchX, &player.m_touchY);
                if (shot.m_gauge < shot.m_normal.m_cost) {
                    self->m_resting = true;
                    sub_DllSparring_0000C6B0((Unk_DllSparring_vtable_00019188 *)(self));
                }
            }
        }
        if (!self->m_rapid && (player.m_touchY > 0xBE || self->m_chargeFrames > 50)) {
            player.m_shoot = false;
        }
    }
    if (!(self->m_recoilFrames != 0 || self->m_wait290 != 0 || self->m_wait294 != 0) && shot.m_life > 0.0f && !(player.m_hit || self->m_wait28c != 0)) {
        switch (self->m_guardState) {
        case 0:
            if (!sub_DllSparring_000002D8(self->m_ui->m_input->m_button, 0x100, 0)) {
                break;
            }
            sub_DllSparring_00000290(0x1000F3, 0, -1, 0);
            self->m_guardState = 1;
            self->m_guardFrames = shot.m_guardFrames;
            self->m_guardOn = true;
            self->m_guardCount = 0;
            self->m_guard->SetVisible(true);
            sub_DllSparring_0000C6B0((Unk_DllSparring_vtable_00019188 *)(self));
            break;
        case 1:
            if (self->m_guardFrames != 0) {
                self->m_guardFrames--;
            }
            self->m_guardCount++;
            if (shot.m_guardMax > self->m_guardCount && !player.IsOver() && sub_DllSparring_000002D8(self->m_ui->m_input->m_button, 0x100, 0)) {
                break;
            }
            self->m_guardRelease = 0;
            self->m_guardState = 2;
            self->m_guardFrames = 0;
            self->m_guardOn = false;
            self->m_guard->SetVisible(false);
            sub_DllSparring_00000290(0x1000F4, 0, -1, 0);
            {
                Vec3 offset;
                offset.x = 0.0f;
                offset.y = 0.5f;
                offset.z = 0.0f;
                sub_DllSparring_0000C574(self->m_effects, 6, 0, &offset, 0, 0, 0x42, 0, -1, self->m_effectGroup, 6, 0);
            }
            break;
        case 2:
            self->m_guardRelease++;
            if (self->m_guardRelease >= 30 && !sub_DllSparring_000002D8(self->m_ui->m_input->m_button, 0x100, 0)) {
                self->m_guardState = 0;
            }
            break;
        }
    }
    if (!(self->m_rapid || self->m_resting || self->m_charged) && !(self->IsGuard() || self->m_wait28c != 0) && shot.m_life > 0.0f && !player.IsOver() && self->m_result->m_0 != 0 && !(self->m_wait290 != 0 || self->m_wait294 != 0) && !(shot.m_kind == 1 && shot.m_gauge < shot.m_normal.m_cost)) {
        switch (self->m_chargeState) {
        case 0:
            {
                u16 x;
                u16 y;
                if (!self->m_ui->m_input->Hold(&x, &y)) {
                    break;
                }
                if (y > 0xBE) {
                    break;
                }
                self->m_chargeFrames = 0;
                sub_DllSparring_00000290(0x1000EF, 0, -1, 0);
                self->m_chargeState++;
            }
        case 1:
            self->m_chargeFrames++;
            self->m_charged = !self->m_ui->m_input->Hold(&player.m_touchX, &player.m_touchY);
            if (self->m_charged) {
                if (self->m_chargeFrames < 50) {
                    self->m_charged = false;
                    self->m_chargeState = 0;
                } else {
                    self->m_chargeResult = self->m_chargeFrames;
                    self->m_chargeState = 3;
                }
                sub_DllSparring_00000228(self->m_ui->m_screen->m_layout, 0, 0x1E, 0);
                self->m_ui->m_screen->Play(0, 0x1D);
            } else {
                if (self->m_chargeFrames >= 50) {
                    if (self->m_chargeFrames == 50) {
                        sub_DllSparring_00000290(0x1000F0, 0, -1, 0);
                        sub_DllSparring_0000C574(self->m_effects, 0, 0, 0, 0, 0, 0x3B, 0, 0x10, self->m_effectGroup, -1, 0);
                        self->m_ui->m_screen->Play(0, 0x1E);
                    }
                    if (self->m_chargeFrames == 0x42) {
                        sub_DllSparring_00000290(0x100113, 0, -1, 0);
                        sub_DllSparring_0000C574(self->m_effects, 0, 0, 0, 0, 0, 0x3C, 0, 0x1E, self->m_effectGroup, -1, 0);
                        self->m_ui->m_screen->Play(0, 0x1F);
                    }
                }
                if (self->m_chargeFrames >= 0x60) {
                    sub_DllSparring_0000C574(self->m_effects, 0, 0, 0, 0, 0, 0x41, 0, -1, self->m_effectGroup, -1, 0);
                    self->m_chargeState = 2;
                    self->m_wait290 = 30;
                }
            }
            if (self->m_chargeState != 1) {
                sub_DllSparring_000002E0(0x1000EF, 0, -1);
                if (self->m_chargeState == 2) {
                    sub_DllSparring_00000290(0x1000F2, 0, -1, 0);
                }
            }
            break;
        case 2:
            if (!sub_DllSparring_000002B8(self->m_ui->m_input->m_touch)) {
                self->m_chargeState = 0;
            }
            break;
        case 3:
            self->m_wait28c = 15;
            self->m_chargeFrames = 0;
            self->m_chargeState = 0;
            break;
        }
    }
    if (!(player.m_time > 0.0f)) {
        self->m_timeUpWait--;
        if (self->m_timeUpWait > 0) {
            player.m_shoot = false;
            return 8;
        }
        self->m_result->m_state = 2;
        self->m_8 = 0xD;
        sub_DllSparring_000002B0(2, 0, 8, 0);
        self->m_c = 2;
        return 4;
    }
    if ((player.m_hit || player.m_guardHit) && shot.m_life > 0.0f && !(self->m_noHit != 0 || blinking) && !(player.m_won || player.m_lost)) {
        if (!self->IsGuard() || player.m_guardHit) {
            sub_DllSparring_00000290(0x1000DF, 0, -1, 0);
            s32 damage = self->IsGuard() && player.m_guardHit ? player.m_guardDamage : player.m_hitDamage + player.m_guardDamage;
            damage = (s32)(shot.m_life * (f32)damage);
            if (damage <= 0) {
                damage = 1;
            }
            player.m_hp -= damage;
            player.m_hp = SparringMax(player.m_hp, 0);
            {
                SparringActor *actor = self->m_actor;
                SparringScreen *screen = self->m_ui->m_screen;
                screen->m_digitOffset = (4 - sub_DllSparring_0000C378(screen, damage, 4, &data_DllSparring_00018614.m_first[2], &data_DllSparring_00018614.m_second[2], 1)) * 8;
                screen->m_actor = actor;
                screen->m_showDamage = true;
                screen->m_a8 = 0;
                screen->m_a4 = 1;
                sub_DllSparring_000002E8(screen->m_layout, 0, 0x139, 1);
            }
            self->m_ui->m_screen->Play(0, 1);
            self->m_recoilBack = 14;
            self->m_recoilFrames = 1;
            self->m_recoilSpeed = 2.0f;
            self->m_noHit = 30;
            self->m_1d8 = true;
            shot.m_life = SparringMax(shot.m_life, 0.0f);
        } else {
            sub_DllSparring_00000290(0x1000F5, 0, -1, 0);
            self->m_recoilSpeed = 4.0f;
            self->m_recoilFrames = 1;
            self->m_recoilBack = 9;
            self->m_noHit = 25;
            self->m_1d8 = false;
            sub_DllSparring_0000C574(self->m_effects, -1, &player.m_hitPosition, 0, 0, 0, 0x43, 0, -1, self->m_effectGroup, -1, 0);
        }
        sub_DllSparring_0000CF5C(self->m_gauges, 6, (u32)shot.m_life, self->m_lifeMax, 0);
    }
    player.m_hit = false;
    player.m_hitDamage = 0;
    player.m_guardHit = false;
    player.m_guardDamage = 0;
    player.m_guarding = self->IsGuard();
    {
        s32 maxHp = self->m_members->Get(player.m_index).m_maxHp;
        SparringScreen *screen = self->m_ui->m_screen;
        sub_DllSparring_0000C378(screen, SparringMin(player.m_hp, maxHp), 4, &data_DllSparring_00018614.m_first[0], &data_DllSparring_00018614.m_second[0], 0);
        sub_DllSparring_0000C378(screen, maxHp, 4, &data_DllSparring_00018614.m_first[1], &data_DllSparring_00018614.m_second[1], 0);
        sub_DllSparring_000002F0(screen->m_layout, 0, 0x11F, 0x6F);
    }
    {
        const SparringMemberRecord &record = self->m_members->Get(player.m_index);
        s32 rest = record.m_maxHp - self->m_effects->m_damage[player.m_index].Total();
        if (rest < 0) {
            rest = 0;
        }
        sub_DllSparring_0000CF5C(self->m_gauges, 5, rest, record.m_maxHp, 0);
        f32 total = (f32)self->m_effects->m_damage[player.m_index].Total();
        f32 maxHp = (f32)record.m_maxHp;
        player.m_rate = SparringMin(total, maxHp) / maxHp;
    }
    if (player.m_won) {
        sub_DllSparring_000002A0();
        sub_DllSparring_00000290(0x100103, 0, -1, 0);
        self->m_10 = 0;
        self->m_result->m_state = 1;
        self->m_result->m_time = player.m_time * 0.033333335f;
        sub_DllSparring_0000CA20(self->m_ui->m_screen);
        return 12;
    }
    if (player.m_lost) {
        sub_DllSparring_000002A0();
        self->m_10 = 0;
        return 9;
    }
    if ((player.m_shoot || self->m_charged) && !(self->IsGuard() || self->m_recoilFrames != 0) && !(self->m_wait290 != 0 || self->m_wait294 != 0 || self->m_wait28c != 0)) {
        f32 cost = (f32)(self->IsStrong() ? shot.m_charged.m_cost : shot.m_normal.m_cost);
        s32 kind = cost <= (f32)shot.m_gauge ? shot.m_kind : 5;
        if (kind == 5) {
            cost = 0.0f;
        }
        shot.Setup(&shot.m_normal, data_DllSparring_00018234[kind]);
        shot.Setup(&shot.m_charged, data_DllSparring_0001833C[kind]);
        f32 power = (f32)shot.m_normal.m_power;
        s32 effect = data_DllSparring_00018464[kind];
        s32 interval = self->IsStrong() ? shot.m_charged.m_interval : shot.m_normal.m_interval;
        f32 speed = self->IsStrong() ? shot.m_charged.m_speed : shot.m_normal.m_speed;
        f32 size = self->IsStrong() ? shot.m_charged.m_size : shot.m_normal.m_size;
        if (self->m_counts->m_capacity[effect] > self->m_counts->m_used[effect]) {
            self->m_recoilFrames = data_DllSparring_000182AC[self->IsStrong()][kind].m_frames;
            self->m_recoilSpeed = data_DllSparring_000182AC[self->IsStrong()][kind].m_distance / (f32)self->m_recoilFrames;
            self->m_recoilBack = data_DllSparring_000182AC[self->IsStrong()][kind].m_backFrames;
            if (self->IsStrong() && kind != 5) {
                f32 frames = (f32)self->m_chargeResult;
                f32 rate = 2.0f;
                if (frames <= 66.0f) {
                    rate *= (frames - 50.0f) / 16.0f;
                }
                power = (f32)shot.m_charged.m_power * (rate + 1.0f);
            }
            if (kind == 1 && self->m_charged) {
                self->m_rapid = true;
            }
            shot.m_gauge = (s32)((f32)shot.m_gauge - cost);
            player.m_wait = interval;
            Vec3 from;
            self->m_actor->GetJointPosition(6, &from);
            Vec3 to;
            if (player.m_hasTarget) {
                player.m_hasTarget = false;
                to = player.m_target;
            } else {
                __align(8) Vec3 world;
                s32 x = (s32)((f32)player.m_touchX * 1.25f);
                s32 y = (s32)((f32)player.m_touchY * 1.25f);
                SparringScreen *screen = self->m_ui->m_screen;
                void *cameras = sub_DllSparring_000002F8(screen->m_0);
                s32 h0 = 0;
                s32 arg1_415 = sub_DllSparring_00000300(screen->m_0, h0);
                void *camera = sub_DllSparring_00000308(cameras, arg1_415);
                sub_DllSparring_00000310(screen->m_plane->m_8, &world, 0, x, y, camera);
                to = Vec3Init(world.x - from.x, world.y - from.y, world.z - from.z);
                sub_DllSparring_0000DF10(&to, &to);
                f32 length = sqrtf(from.x * from.x + from.y * from.y + from.z * from.z) * 0.9f;
                to.x *= length;
                to.y *= length;
                to.z *= length;
                to.x += from.x;
                to.y += from.y;
                to.z += from.z;
            }
            {
                SparringShotCmd cmd;
                cmd.m_id = self->m_effects->NextId();
                cmd.m_from = from;
                cmd.m_to = to;
                cmd.m_1c = 6.0f;
                cmd.m_speed = speed;
                cmd.m_size = size;
                cmd.m_power = (s32)power;
                cmd.m_kind = kind;
                cmd.m_30 = self->IsStrong() ? 12 : 11;
                cmd.m_effect = data_DllSparring_00018464[kind];
                cmd.m_38 = self->IsStrong() ? 5 : 4;
                cmd.m_scale = self->IsStrong() ? data_DllSparring_0001841C[kind].m_value[1] : data_DllSparring_0001841C[kind].m_value[0];
                cmd.m_charged = self->m_charged;
                cmd.m_index = player.m_index;
                sub_DllSparring_0000C260(self->m_effects, 0, &cmd);
            }
            self->m_actor->StartRecoil();
            if ((f32)shot.m_gauge < cost) {
                self->m_ui->m_screen->Play(0, 0x1C);
                self->m_rapid = false;
            }
            self->m_charged = false;
        }
    }
    {
        u16 x;
        u16 y;
        if (self->m_ui->m_input->Hold(&x, &y) && y <= 0xBE) {
            sub_DllSparring_000075EC(self->m_ui->m_screen, x, y);
        }
    }
    if (!(self->m_gaugeFull)) {
        if (shot.m_gauge >= shot.m_normal.m_cost) {
            self->m_gaugeFull = true;
        }
    } else {
        if (shot.m_gauge < shot.m_normal.m_cost) {
            self->m_gaugeFull = false;
        }
    }
    sub_DllSparring_000002E8(self->m_ui->m_screen->m_layout, 0, 0xF6, self->m_gaugeFull);
    return 8;
}
