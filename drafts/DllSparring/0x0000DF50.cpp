//@flags: fpreg
//! DllSparring:0x0000DF50 sub_DllSparring_0000DF50
#include "types.h"
#include "Vec3.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/SparringMarkerBoard.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

__forceinline f32 CosDeg(f32 degrees) { return sub_DllSparring_000006A0(degrees * (256.0f / 360.0f)); }
__forceinline f32 SinDeg(f32 degrees) { return sub_DllSparring_000006A8(degrees * (256.0f / 360.0f)); }

__forceinline void Polar(Vec3 *out, f32 latitude, f32 longitude, f32 radius) {
    out->x = CosDeg(longitude) * CosDeg(latitude) * radius;
    out->y = SinDeg(latitude) * radius;
    out->z = SinDeg(longitude) * CosDeg(latitude) * radius;
}

__forceinline void Scale(Vec3 *v, f32 scale) {
    v->x *= scale;
    v->y *= scale;
    v->z *= scale;
}

__forceinline void Add(Vec3 *out, const Vec3 *v) {
    out->x += v->x;
    out->y += v->y;
    out->z += v->z;
}

__forceinline bool IsPlayingIn(void *layout, s32 group, s32 anim) {
    return !sub_DllSparring_00000298(layout, group, anim);
}

__forceinline void StartIn(void *layout, s32 group, s32 anim) {
    sub_DllSparring_00000230(layout, group, anim, 1, 1);
}

__forceinline void StartRef(void *layout, const s32 &group, const s32 &anim) {
    sub_DllSparring_00000230(layout, group, anim, 1, 1);
}

__forceinline void Start(SparringScreen *screen, s32 group, s32 anim) {
    sub_DllSparring_00000230(screen->m_layout, group, anim, 1, 1);
}

__forceinline void Project(SparringScreen *screen, s32 *x, s32 *y, const Vec3 *position) {
    void *list = sub_DllSparring_000002F8(screen->m_0);
    s32 kind = (s32)0;
    void *camera = sub_DllSparring_00000308(list, sub_DllSparring_00000300(screen->m_0, kind));
    SparringPlane *plane = screen->m_plane;
    sub_DllSparring_000004D8(plane->m_8, x, y, position, camera);
}

__forceinline void Project2(SparringScreen *screen, s32 *x, s32 *y, const Vec3 *position) {
    void *list = sub_DllSparring_000002F8(screen->m_0);
    s32 kind = (s32)0;
    void *camera = sub_DllSparring_00000308(list, sub_DllSparring_00000300(screen->m_0, kind));
    SparringPlane *plane = screen->m_plane;
    sub_DllSparring_000004D8(plane->m_8, x, y, position, camera);
}

// world position to layout position
__forceinline void ToScreen(SparringScreen *screen, Vec3 position, Vec3 *out) {
    s32 y;
    s32 x;
    Vec3 *pp = &position;
    s32 *py = &y;
    s32 *px = &x;
    Project(screen, px, py, pp);
    out->x = (f32)(x - 200);
    out->y = (f32)(120 - y);
    out->z = 0.0f;
}

// world position to layout position
__forceinline void ToScreen2(SparringScreen *screen, Vec3 position, Vec3 *out) {
    s32 x;
    s32 y;
    Vec3 *pp = &position;
    s32 *py = &y;
    Project2(screen, &x, py, pp);
    s32 dx = x - 200;
    s32 dy = 120 - y;
    *out = MakeVec3((f32)dx, (f32)dy, 0.0f);
}

__forceinline void ShowPane(SparringScreen *screen, s32 marker, bool visible) {
    if (sub_DllSparring_00000698(screen->m_layout, 0, data_DllSparring_0001855C[marker]) != visible) {
        sub_DllSparring_000002E8(screen->m_layout, 0, data_DllSparring_0001855C[marker], visible);
    }
}

__forceinline bool IsPlaying(SparringScreen *screen, s32 anim) {
    return IsPlayingIn(screen->m_layout, 0, anim);
}

__forceinline bool DrawMarker(SparringScreen *screen, const s8 &side, s32 marker, f32 frame) {
    if (!screen->IsEnd(0, (side ? 0x98 : 0x78) + marker)) {
        return false;
    }
    s32 anim = (side ? 0xA0 : 0x80) + marker;
    sub_DllSparring_00000230(screen->m_layout, 0, anim, 1, 1);
    sub_DllSparring_000002C0(screen->m_layout, 0, anim, frame);
    return true;
}

__forceinline bool IsMarkerBusy(SparringScreen *screen, s32 side, s32 marker) {
    s32 busy = IsPlaying(screen, (side ? 0x98 : 0x78) + marker);
    busy |= IsPlaying(screen, (side ? 0xA8 : 0x88) + marker);
    busy |= IsPlaying(screen, (side ? 0xB0 : 0x90) + marker);
    return busy != 0;
}

__forceinline void PopDamage(SparringScreen *screen, s32 marker, s32 damage, Vec3 *position) {
    s32 blank = 4 - sub_DllSparring_0000C378(screen, damage, 4, &data_DllSparring_00018644[marker], &data_DllSparring_000186F4[marker], 1);
    position->x += (f32)(blank * 7);
    position->y += 8.0f;
    sub_DllSparring_00000470(screen->m_layout, 0, data_DllSparring_000185F0[marker], position);
    screen->m_pops[marker].m_on = true;
    screen->m_pops[marker].m_state = 1;
    screen->m_pops[marker].m_frames = 0;
    sub_DllSparring_000002E8(screen->m_layout, 0, data_DllSparring_000185F0[marker], 1);
}

__forceinline void SendHit(SparringEffectQueue *effects, s32 index, s32 marker, u32 shot, s32 damage, bool flag, s8 side) {
    SparringHitCmd hit;
    hit.m_index = index;
    hit.m_marker = marker;
    hit.m_owner = effects->m_owner;
    hit.m_shot = shot;
    hit.m_damage = damage;
    hit.m_14 = flag;
    hit.m_side = side;
    sub_DllSparring_0000C260(effects, 0xA, &hit);
}

__forceinline void SendMotion(SparringEffectQueue *effects, s32 index, s32 motion, bool a, bool b, s32 next, bool c) {
    SparringMotionCmd play;
    play.m_index = index;
    play.m_8 = a;
    play.m_9 = b;
    play.m_10 = c;
    play.m_motion = motion;
    play.m_next = next;
    sub_DllSparring_0000C260(effects, 2, &play);
}

__forceinline void SendFull(SparringEffectQueue *effects, s32 index, s32 marker, s8 side, bool a) {
    SparringMarkerFullCmd full;
    full.m_index = index;
    full.m_marker = marker;
    full.m_side = side;
    full.m_9 = a;
    sub_DllSparring_0000C260(effects, 6, &full);
}

__forceinline void SendBroken(SparringEffectQueue *effects, s32 index, s32 marker) {
    SparringMarkerCmd broken;
    broken.m_index = index;
    broken.m_marker = marker;
    sub_DllSparring_0000C260(effects, 0xB, &broken);
}

__forceinline void SendEnd(SparringEffectQueue *effects, s32 index, s32 marker, s32 result) {
    SparringMarkerEndCmd end;
    end.m_index = index;
    end.m_marker = marker;
    end.m_result = result;
    SparringEffectQueue *queue = effects;
    sub_DllSparring_0000C260(queue, 5, &end);
}

__forceinline void SendSpeed(SparringEffectQueue *effects, s32 index, bool a, f32 b, f32 c, s32 d, s32 e, f32 f, f32 g) {
    SparringSpeedCmd speed;
    speed.m_index = index;
    speed.m_4 = a;
    speed.m_8 = b;
    speed.m_c = c;
    speed.m_10 = d;
    speed.m_14 = e;
    speed.m_18 = f;
    speed.m_1c = g;
    sub_DllSparring_0000C260(effects, 0x14, &speed);
}

// per-frame step of the markers on the four opponents
extern "C" void sub_DllSparring_0000DF50(SparringMarkerBoard *self, SparringEffectQueue *effects) {
    for (s32 i = 0; i < 4; i++) {
        const SparringMemberRecord &record = self->m_members->Get(i);
        SparringEnemy *enemy = 0;
        if (sub_DllSparring_0000AEC4(self->m_actors, 1, i)) {
            enemy = sub_DllSparring_0000A828(self->m_actors, 1, i);
        }
        SparringMarkerSet &set = *(self->m_sets + i);
        for (s32 j = 0; j < 8; j++) {
            SparringMarker &marker = set.m_markers[j];
            if (!marker.m_active || enemy == 0) {
                continue;
            }
            switch (marker.m_state) {
            case 0:
                {
                    Vec3 position;
                    enemy->GetJointPosition(marker.m_joint, &position);
                    Vec3 offset = marker.m_offset;
                    Scale(&offset, enemy->Scale());
                    Add(&position, &offset);
                    Vec3 screenPosition;
                    ToScreen(self->m_screen, position, &screenPosition);
                    ShowPane(self->m_screen, j, set.m_frames == 0);
                    bool shown = DrawMarker(self->m_screen, marker.m_side, j, marker.m_frame);
                    sub_DllSparring_00000470(self->m_screen->m_layout, 0, data_DllSparring_0001855C[j], &screenPosition);
                    s32 damage = 0;
                    u32 shot = 0;
                    f32 radius = marker.m_side ? 15.0f : 10.0f;
                    bool taken = sub_DllSparring_0000A5A4(effects, &position, &shot, &damage, set.m_frames != 0, radius);
                    if (taken && set.m_frames == 0) {
                        PopDamage(self->m_screen, j, damage, &screenPosition);
                        SendHit(effects, i, j, shot, damage, marker.m_side == 0, marker.m_side);
                        SendMotion(effects, i, record.m_motions[record.m_hitStep.m_motion], false, false, record.m_motions[record.m_downStep.m_motion], true);
                        if (marker.m_side == 0) {
                            marker.m_state = 1;
                        }
                    } else if (shown && set.m_frames == 0) {
                        marker.m_frame += marker.m_speed;
                        if (marker.m_frame >= 32.0f) {
                            SendFull(effects, i, j, marker.m_side, true);
                            marker.m_state = 2;
                        }
                    }
                    break;
                }
            case 1:
                if (!IsMarkerBusy(self->m_screen, marker.m_side, j) && marker.m_closing == true) {
                    SendBroken(effects, i, j);
                    SendEnd(effects, i, j, 0);
                    marker.m_state = 3;
                }
                break;
            case 2:
                if (!IsMarkerBusy(self->m_screen, marker.m_side, j) && marker.m_closing == true) {
                    SendEnd(effects, i, j, marker.m_result);
                    marker.m_state = 3;
                }
                break;
            }
        }
        if (set.m_frames != 0) {
            if (set.m_wait == 0) {
                set.m_frames--;
                set.m_angle += set.m_angleSpeed;
                if (set.m_angle >= 360.0f) {
                    set.m_angle -= 360.0f;
                }
                Vec3 position;
                f32 radius = set.m_radius;
                f32 swing = set.m_swing;
                f32 angle = set.m_angle;
                f32 latitude = CosDeg(angle) * swing;
                f32 longitude = 90.0f + SinDeg(angle) * swing;
                Polar(&position, latitude, longitude, radius);
                position.y += radius * 0.5f;
                Vec3 screenPosition;
                ToScreen2(self->m_screen, position, &screenPosition);
                sub_DllSparring_00000470(self->m_screen->m_layout, 0, data_DllSparring_000185B8[0], &screenPosition);
                const f32 reach = 6.0f;
                bool caught = sub_DllSparring_0000A5A4(effects, &position, 0, 0, false, 6.0f);
                if (caught || set.m_frames == 0) {
                    if (caught) {
                        sub_DllSparring_00000228(self->m_screen->m_layout, 0, 0x25, 0);
                        self->m_screen->Play(0, 0x26);
                        sub_DllSparring_00000290(0x100116, 0, -1, 0);
                    } else {
                        sub_DllSparring_000002E8(self->m_screen->m_layout, 0, data_DllSparring_000185B8[0], 0);
                    }
                    set.m_frames = 0;
                    SendSpeed(effects, i, false, 1.0f, 1.0f, 1, 1, 1.0f, 0.0f);
                    position.x = 0.0f;
                    position.y = 0.0f;
                    position.z = 0.0f;
                    Vec3 scale;
                    scale.Set(0.17f, 0.17f, 0.17f);
                    sub_DllSparring_0000C574(effects, -1, &position, 0, &scale, 0, 0x56, 0, -1, i, -1, 1);
                }
                f32 part0 = 0.0f;
                f32 part1 = set.m_radius;
                f32 part2 = 0.0f;
                position.x = part0;
                position.y = part1;
                position.z = part2;
                u32 shot = 0;
                if (set.m_frames != 0 && sub_DllSparring_0000A5A4(effects, &position, &shot, 0, true, set.m_radius) && set.m_damage != 0) {
                    SendHit(effects, i, 0, shot, set.m_damage, false, 0);
                }
            } else if (--set.m_wait == 0) {
                s32 kept = 0;
                self->m_screen->Play(kept, 0x25);
                sub_DllSparring_000002E8(self->m_screen->m_layout, 0, data_DllSparring_000185B8[0], 1);
            }
        }
    }
}
