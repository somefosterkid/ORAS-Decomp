//@flags: fpreg
//! DllSparring:0x0000B048 sub_DllSparring_0000B048
#include "types.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_struct_0000A920.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/SparringCommands.h"
#include "DllSparring/SparringEnemyActor.h"

extern "C" u32 sub_DllSparring_00000488(void *rng, u32 max);
extern "C" void sub_DllSparring_000071C4(Unk_DllSparring_struct_0000A920 *self, const SparringMemberRecord *record, SparringEffectQueue *queue);
extern "C" void sub_DllSparring_0000A920(Unk_DllSparring_struct_0000A920 *self, s32 force, f32 frames);
extern "C" bool sub_DllSparring_0000AEC4(void *actors, s32 kind, s32 index);
extern "C" s32 sub_DllSparring_0000D9CC(void *actors, s32 kind, s32 index);
extern "C" SparringEnemyActor *sub_DllSparring_0000A828(void *actors, s32 kind, s32 index);
extern "C" void sub_DllSparring_0000DE90(Unk_DllSparring_struct_0000A920 *self);

extern const f32 data_DllSparring_00000070[8];
extern const Vec3 data_DllSparring_000181FC[3];

static bool IsNone(u16 value) {
    return value == 0xFFFF;
}

static void SendLimit(SparringEffectQueue *queue, s32 index, s32 value) {
    SparringLimitCmd cmd;
    cmd.m_index = index;
    cmd.m_value = value;
    sub_DllSparring_0000C260(queue, 0xE, &cmd);
}

static void SendSound(SparringEffectQueue *queue, s32 sound) {
    SparringSoundCmd cmd;
    cmd.m_sound = sound;
    sub_DllSparring_0000C260(queue, 0x1C, &cmd);
}

static void SendMarkerEnd(SparringEffectQueue *queue, s32 index, s32 marker, s8 side, bool all) {
    SparringMarkerFullCmd cmd;
    cmd.m_index = index;
    cmd.m_marker = marker;
    cmd.m_side = side;
    cmd.m_9 = all;
    sub_DllSparring_0000C260(queue, 6, &cmd);
}

static void SendSoundPlay(SparringEffectQueue *queue, s32 sound, bool a, s32 b, s32 index) {
    SparringSoundPlayCmd cmd;
    cmd.m_sound = sound;
    cmd.m_4 = a;
    cmd.m_8 = b;
    cmd.m_index = index;
    sub_DllSparring_0000C260(queue, 0x1B, &cmd);
}

static void SendPhase(SparringEffectQueue *queue, s32 index, s32 value) {
    SparringPhaseCmd cmd;
    cmd.m_index = index;
    cmd.m_4 = value;
    sub_DllSparring_0000C260(queue, 0x17, &cmd);
}

static void SendEnter(SparringEffectQueue *queue, s32 index, bool a, bool b) {
    SparringEnterCmd cmd;
    cmd.m_index = index;
    cmd.m_4 = a;
    cmd.m_5 = b;
    sub_DllSparring_0000C260(queue, 0x11, &cmd);
}

static void SendAngry(SparringEffectQueue *queue, s32 index, s8 angry) {
    SparringAngryCmd cmd;
    cmd.m_index = index;
    cmd.m_angry = angry;
    sub_DllSparring_0000C260(queue, 0x13, &cmd);
}

static void SendSpeed(SparringEffectQueue *queue, s32 index, bool on, f32 a, f32 b, s32 c, s32 d, f32 e, f32 f) {
    SparringSpeedCmd cmd;
    cmd.m_index = index;
    cmd.m_4 = on;
    cmd.m_8 = a;
    cmd.m_c = b;
    cmd.m_10 = c;
    cmd.m_14 = d;
    cmd.m_18 = e;
    cmd.m_1c = f;
    sub_DllSparring_0000C260(queue, 0x14, &cmd);
}

static void SendMotion(SparringEffectQueue *queue, s32 index, s32 motion, bool a, bool b, s32 next, bool c) {
    SparringMotionCmd cmd;
    cmd.m_index = index;
    cmd.m_motion = motion;
    cmd.m_8 = a;
    cmd.m_9 = b;
    cmd.m_next = next;
    cmd.m_10 = c;
    sub_DllSparring_0000C260(queue, 1, &cmd);
}

static void SendCharge(SparringEffectQueue *queue, s32 index, bool on) {
    SparringChargeCmd cmd;
    cmd.m_index = index;
    cmd.m_on = on;
    sub_DllSparring_0000C260(queue, 0x1A, &cmd);
}

static __forceinline bool IsReached(Unk_DllSparring_struct_0000A920 *self, const SparringMemberRecord &record, SparringPlayer *player,
                                    u8 kind, f32 rate) {
    bool reached = false;
    switch (kind) {
    case 0: {
        f32 now = (f32)((record.m_maxHp - player->m_hp) * 100) / (f32)record.m_maxHp;
        reached = rate >= now;
        break;
    }
    case 1: {
        f32 now = player->m_time * 100.0f / ((f32)self->m_0->Head().m_seconds * 30.0f);
        reached = rate >= now;
        break;
    }
    }
    return reached;
}

static __forceinline bool IsStepOver(Unk_DllSparring_struct_0000A920 *self) {
    if (self->m_86) {
        self->m_18 -= self->m_1c;
        if (self->m_85 || self->m_18 <= 0.0f) {
            self->m_85 = 0;
            self->m_86 = 0;
            return true;
        }
    } else if (self->m_37) {
        self->m_18 -= self->m_1c;
        if (self->m_18 <= 0.0f) {
            self->m_37 = 0;
            return true;
        }
    }
    return false;
}

static __forceinline void AddLevel(Unk_DllSparring_struct_0000A920 *self, s32 add) {
    self->m_58 += add;
    self->m_50 = 0;
    if (self->m_58 <= 0) {
        self->m_58 = 0;
    }
    if (self->m_58 >= 3) {
        self->m_58 = 2;
    }
}

static void SendShot(SparringEffectQueue *queue, s32 index, s32 joint, s32 kind, s32 type, f32 a, s32 b, s32 power, f32 c) {
    SparringEnemyShotCmd cmd;
    cmd.m_index = index;
    cmd.m_joint = joint;
    cmd.m_kind = kind;
    cmd.m_type = type;
    cmd.m_10 = a;
    cmd.m_14 = b;
    cmd.m_power = power;
    cmd.m_1c = c;
    sub_DllSparring_0000C260(queue, 0xF, &cmd);
}

static void ResetGauge(SparringHpGaugeTable *table, s32 index) {
    table->m_gauges[index].m_on = false;
    table->m_gauges[index].m_value = table->m_gauges[index].m_max;
    table->m_gauges[index].m_shown = table->m_gauges[index].m_max;
}

static s32 CountActors(Unk_SparringTable *actors, s32 kind) {
    return actors->m_counts[kind];
}

static void SendVolleyShot(SparringEffectQueue *queue, s32 index, s32 joint, const Unk_DllSparring_Quat &a, u16 b, u16 c, s32 step,
                           s32 number, s8 angry, bool d, bool marked) {
    SparringVolleyCmd cmd;
    cmd.m_index = index;
    cmd.m_joint = joint;
    cmd.m_8 = a;
    cmd.m_18 = b;
    cmd.m_1a = c;
    cmd.m_step = step;
    cmd.m_shot = number;
    cmd.m_angry = angry;
    cmd.m_25 = d;
    cmd.m_marked = marked;
    sub_DllSparring_0000C260(queue, 0x10, &cmd);
}

static __forceinline bool Ask1(SparringPlayer *player_in) {
    if (CountActors(player_in->m_actors, 2) >= 3) {
        return true;
    }
    return false;
}

extern "C" void sub_DllSparring_0000B048(Unk_DllSparring_struct_0000A920 *self, SparringEffectQueue *queue, SparringPlayer *player) {
    if (self->m_0 == 0) {
        sub_DllSparring_00000238(0, 0, 0);
        return;
    }
    if (queue->m_owner != 0) {
        return;
    }
    if (self->m_14 != queue->m_member) {
        self->m_14 = queue->m_member;
        sub_DllSparring_0000DE90(self);
    }
    const SparringMemberRecord &record = self->m_0->Get(self->m_14);
    if (self->m_c < 4 && player->m_hp >= record.m_maxHp) {
        SendLimit(queue, self->m_14, 0x50);
        SendSound(queue, 0x1000F9);
        SendEnter(queue, self->m_14, false, false);
        if (self->m_35) {
            SendAngry(queue, self->m_14, 0);
        }
        if (self->m_36) {
            SendSpeed(queue, self->m_14, false, 1.0f, 1.0f, 1, 1, 1.0f, 0.0f);
        }
        self->m_c = 4;
    } else if (self->m_c == 2) {
        if (self->m_48 >= self->m_4c || (self->m_84 && self->m_38)) {
            self->m_48 = 0;
            self->m_44 = 0;
            self->m_84 = 0;
            self->m_78 = 0;
            SendMarkerEnd(queue, self->m_14, -1, 0, false);
            SendLimit(queue, self->m_14, 0x50);
            SendSound(queue, 0x1000F9);
            self->m_c = 3;
        }
    }
    switch (self->m_c) {
    case 0:
        for (s32 i = 0; i < 3; i++) {
            if (record.m_d8[i] != 0xFFFF) {
                self->m_3c++;
            }
        }
        for (s32 i = 0; i < 8; i++) {
            if (record.m_2c[i].m_0 != 0xFFFF) {
                self->m_40++;
            }
        }
        if (self->m_40 == 0) {
            sub_DllSparring_00000238(0, 0, 0);
        }
        if (self->m_3c == 0) {
            sub_DllSparring_00000238(0, 0, 0);
        }
        self->m_5c[0] = record.m_8;
        self->m_5c[1] = record.m_8;
        self->m_5c[2] = record.m_8;
        self->m_68 = record.m_20;
        self->m_c++;
    case 1:
        {
            bool angry = IsReached(self, record, player, record.m_angryKind, record.m_angryRate);
            bool calm = IsReached(self, record, player, record.m_calmKind, record.m_calmRate);
            if ((self->m_34 == 0 && angry && !calm) || (self->m_34 != 0 && !(angry && !calm))) {
                self->m_34 = self->m_34 == 1 ? 0 : 1;
                SendAngry(queue, self->m_14, self->m_34);
                self->m_54 = -1;
                self->m_35 = self->m_34;
            }
            self->m_4c = self->m_34 ? record.m_26 : record.m_e;
            self->m_c++;
            self->m_10 = 0;
        }
    case 2:
        {
            sub_DllSparring_000071C4(self, &record, queue);
            s32 angry = self->m_34;
            const SparringPhase *phases = angry ? record.m_angryPhases : record.m_phases;
            const SparringStep *steps = angry ? record.m_angrySteps : record.m_steps;
            const SparringStepShot *shots = angry ? record.m_angryShots : record.m_shots;
            s32 angry_in = angry;
            const SparringVolley *volleys = angry_in ? record.m_angryVolleys : record.m_volleys;
            switch (self->m_10) {
            case 0:
                self->m_54++;
                if (self->m_54 >= 10 || IsNone(phases[self->m_54].m_8)) {
                    self->m_54 = 0;
                }
                self->m_6c = 0;
                sub_DllSparring_0000A920(self, 0, steps[self->m_54].m_before);
                if (steps[self->m_54].m_before != 0 && steps[self->m_54].m_20 != 0) {
                    {
                        Vec3 zero;
                        zero.x = 0.0f;
                        zero.y = 0.0f;
                        zero.z = 0.0f;
                        sub_DllSparring_0000C574(queue, -1, &zero, 0, 0, 0, 0x50, 0, -1, self->m_14, -1, 1);
                    }
                    SendSoundPlay(queue, 0x1000F9, false, 1, self->m_14);
                }
                self->m_10++;
            case 1:
                if (!IsStepOver(self)) {
                    break;
                }
                SendLimit(queue, self->m_14, 0x50);
                SendSound(queue, 0x1000F9);
                if (steps[self->m_54].m_kind == 0) {
                    SendMotion(queue, self->m_14, record.m_motions[steps[self->m_54].m_motion], true, false, record.m_motions[record.m_downStep.m_motion], true);
                } else {
                    SendMotion(queue, self->m_14, record.m_motions[steps[self->m_54].m_motion], false, false, record.m_motions[record.m_downStep.m_motion], true);
                    SendCharge(queue, self->m_14, true);
                }
                if (steps[self->m_54].m_kind >= 4 && steps[self->m_54].m_kind < 0x54) {
                    if (!IsNone(shots[self->m_54].m_effect)) {
                        s32 joint = record.m_joints[steps[self->m_54].m_joint];
                        sub_DllSparring_0000C574(queue, joint, 0, 0, 0, 0, shots[self->m_54].m_effect, 0, shots[self->m_54].m_4, self->m_14, joint, 1);
                    }
                }
                if (steps[self->m_54].m_kind != 0) {
                    f32 frames = steps[self->m_54].m_frames;
                    if (IsNone(steps[self->m_54].m_frames)) {
                        frames = -1.0f;
                    }
                    sub_DllSparring_0000A920(self, 0, frames);
                }
                self->m_10++;
            case 2:
                if (!IsStepOver(self)) {
                    break;
                }
                SendCharge(queue, self->m_14, false);
                switch (steps[self->m_54].m_kind) {
                case 0:
                    if (self->m_6c < steps[self->m_54].m_repeat) {
                        sub_DllSparring_0000A920(self, 0, steps[self->m_54].m_interval);
                        self->m_10 = 1;
                        self->m_6c++;
                        return;
                    }
                    sub_DllSparring_0000A920(self, 0, steps[self->m_54].m_after);
                    self->m_10 = 3;
                    return;
                case 1:
                    sub_DllSparring_00000238(0, 0, 0);
                    return;
                case 2:
                    {
                        f32 rate = data_DllSparring_00000070[sub_DllSparring_00000488(self->m_8, 8)];
                        self->m_36 = 1;
                        const SparringStep &step = steps[self->m_54];
                        SendSpeed(queue, self->m_14, true, 58.3032f, step.m_1c, step.m_count, (s32)step.m_10, step.m_14, rate);
                        self->m_10 = 5;
                        return;
                    }
                case 3:
                    {
                        s32 count = steps[self->m_54].m_count;
                        s32 next = 0;
                        s32 tries = 0;
                        for (;;) {
                            SparringPlayer * player_in = player;
                            if (count == 0 || Ask1(player_in)) {
                                break;
                            }
                            s32 index;
                            tries++;
                            if (tries > 100) {
                                index = next++;
                            } else {
                                index = sub_DllSparring_00000488(self->m_8, 3);
                            }
                            if (next >= 3) {
                                next = 0;
                            }
                            if (!sub_DllSparring_0000AEC4(player->m_actors, 2, index)) {
                                sub_DllSparring_0000D9CC(player->m_actors, 2, index);
                                SparringEnemyActor *enemy = sub_DllSparring_0000A828(player->m_actors, 2, index);
                                enemy->m_position = data_DllSparring_000181FC[index];
                                enemy->m_scale.x = 1.0f;
                                enemy->m_scale.y = 1.0f;
                                enemy->m_scale.z = 1.0f;
                                enemy->SetVisible(true);
                                enemy->m_nextState = 0;
                                enemy->m_c4 = false;
                                for (s32 i = 0; i < 10; i++) {
                                    enemy->m_timers[i].m_on = false;
                                    enemy->m_timers[i].m_frames = 0;
                                }
                                enemy->m_state = 0;
                                enemy->m_prevState = 0;
                                enemy->SetAnim(0, 1, -1, 1);
                                ResetGauge(player->m_gauges, index);
                                count--;
                            }
                        }
                        sub_DllSparring_0000A920(self, 0, steps[self->m_54].m_after);
                        self->m_10 = 3;
                        return;
                    }
                default:
                    if (steps[self->m_54].m_kind >= 4 && steps[self->m_54].m_kind < 0x54) {
                        const SparringStep &step = steps[self->m_54];
                        const SparringStepShot &shot = shots[self->m_54];
                        switch (shot.m_type) {
                        case 0:
                            {
                                s32 joint = step.m_joint;
                                s32 power = self->m_34 ? record.m_angryPower : record.m_power;
                                SendShot(queue, self->m_14, record.m_joints[joint], shot.m_kind, shot.m_type, step.m_1c, shot.m_4, (s32)(step.m_10 * (f32)power), shot.m_8);
                                if (!IsNone(shots[self->m_54].m_hitEffect)) {
                                    s32 joint2 = record.m_joints[joint];
                                    sub_DllSparring_0000C574(queue, joint2, 0, 0, 0, 0, shots[self->m_54].m_hitEffect, 0, -1, self->m_14, joint2, 1);
                                }
                                break;
                            }
                        case 1:
                        case 2:
                            sub_DllSparring_00000238(0, 0, 0);
                            break;
                        }
                        if (self->m_6c < steps[self->m_54].m_repeat) {
                            sub_DllSparring_0000A920(self, 0, steps[self->m_54].m_interval);
                            self->m_6c++;
                        } else {
                            sub_DllSparring_0000A920(self, 0, steps[self->m_54].m_after);
                            self->m_10 = 3;
                        }
                        return;
                    }
                    self->m_10 = 4;
                    self->m_70 = 0;
                    self->m_74 = 0;
                    return;
                }
            case 4:
                {
                    if (--self->m_74 > 0) {
                        break;
                    }
                    s32 joint = steps[self->m_54].m_joint;
                    do {
                        const SparringVolley &volley = volleys[self->m_54];
                        self->m_74 = volley.m_shots[self->m_70].m_wait;
                        bool marked = (volley.m_2 == 0xFF && volley.m_3 == 0xFF) || volley.m_2 == self->m_70 || volley.m_3 == self->m_70;
                        SendVolleyShot(queue, self->m_14, record.m_joints[joint], volley.m_shots[self->m_70].m_4, volley.m_shots[self->m_70].m_14, volley.m_shots[self->m_70].m_16, self->m_54, self->m_70, self->m_34, true, marked);
                        self->m_70++;
                    } while (self->m_70 < volleys[self->m_54].m_count && self->m_74 == 0);
                    if (self->m_70 < volleys[self->m_54].m_count) {
                        break;
                    }
                    if (self->m_6c < steps[self->m_54].m_repeat) {
                        sub_DllSparring_0000A920(self, 0, steps[self->m_54].m_interval);
                        self->m_6c++;
                        self->m_10 = 2;
                    } else {
                        sub_DllSparring_0000A920(self, 0, steps[self->m_54].m_after);
                        self->m_10 = 3;
                    }
                    break;
                }
            case 5:
                if (self->m_36) {
                    break;
                }
                sub_DllSparring_0000A920(self, 0, (u16)steps[self->m_54].m_after);
                self->m_10 = 3;
                break;
            case 3:
                if (!IsStepOver(self)) {
                    break;
                }
                self->m_50++;
                self->m_10 = 0;
                if (self->m_50 >= 5) {
                    AddLevel(self, -1);
                }
                self->m_c = 1;
                break;
            }
            return;
        }
    case 3:
        if (self->m_38) {
            SendPhase(queue, self->m_14, 1);
            AddLevel(self, 1);
        } else {
            sub_DllSparring_0000C574(queue, 5, 0, 0, 0, 0, 0x2F, 0, -1, self->m_14, -1, 1);
        }
        if (self->m_36) {
            self->m_c = 2;
        } else {
            self->m_c = 1;
        }
        self->m_38 = self->m_38 == 1 ? 0 : 1;
        return;
    case 4:
        {
            s32 next = self->m_14 + 1;
            Unk_DllSparring_struct_0000A920 * h0 = self;
            if (next < 4) {
                const SparringMemberHead &head = self->m_0->Head();
                if (!IsNone(head.m_members[self->m_14 + 1].m_id) && (f32)head.m_members[self->m_14 + 1].m_rate <= player->m_time * 100.0f / ((f32)head.m_seconds * 30.0f)) {
                    SendEnter(queue, self->m_14, true, true);
                    sub_DllSparring_0000C260(queue, 0x18, 0);
                    h0->m_c = 5;
                }
            }
            self->m_c = 6;
            return;
        }
    case 6:
        sub_DllSparring_0000C260(queue, 0x19, 0);
        return;
    }
}
