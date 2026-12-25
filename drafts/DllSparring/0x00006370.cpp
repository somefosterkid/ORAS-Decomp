//@flags: fpreg
//! DllSparring:0x00006370 sub_DllSparring_00006370
#include "types.h"
#include "Vec3.h"
#include "DllSparring/SparringKeyPlayer.h"

extern "C" void sub_DllSparring_00000428(SparringPoseTarget *target, f32 *pos, f32 *rot);

static __forceinline f32 Lerp(const f32 &v0, const f32 &t0, const f32 &v1, const f32 &va, const f32 &t1, s32 now) {
    return v0 + (v1 - va) / (t1 - t0) * (now - t0);
}

static __forceinline void SetPose(SparringKeyPlayer *self, f32 *pos, f32 *rot) {
    self->m_host->m_scene->m_node->m_target->SetPose(pos, rot);
}

static __forceinline SparringPoseTarget *Target(SparringKeyPlayer *self) {
    return self->m_host->m_scene->m_node->m_target;
}

static __forceinline void SetPose(SparringPoseTarget *const &target, f32 *pos, f32 *rot) {
    target->SetPose(pos, rot);
}

extern "C" void sub_DllSparring_00006370(SparringKeyPlayer *self) {
    f32 pos[3];
    f32 rot[3];
    f32 *outs[6];
    outs[3] = &rot[0];
    outs[4] = &rot[1];
    outs[5] = &rot[2];
    outs[0] = &pos[0];
    outs[1] = &pos[1];
    outs[2] = &pos[2];
    s32 active = 0;
    f32 *pos_at = pos;
    sub_DllSparring_00000428(self->m_host->m_scene->m_node->m_target, pos_at, rot);
    self->m_frame++;
    for (s32 i = 0; i < 6; i++) {
        if (self->m_tracks[i]->count > self->m_next[i]) {
            s32 now = self->m_frame;
            f32 t1 = self->m_tracks[i]->keys[self->m_next[i]].time;
            f32 t0 = self->m_tracks[i]->keys[self->m_next[i] - 1].time;
            f32 v0 = self->m_tracks[i]->keys[self->m_next[i] - 1].value;
            f32 v0_in = v0;
            *outs[i] = v0_in;
            active = 1;
            *outs[i] = Lerp(v0_in, t0, self->m_tracks[i]->keys[self->m_next[i]].value, self->m_tracks[i]->keys[self->m_next[i] - 1].value, t1, now);
            if (self->m_tracks[i]->keys[self->m_next[i]].time == (f32)self->m_frame) {
                self->m_next[i]++;
            }
        }
    }
    if (!active) {
        self->m_tracks = 0;
    }
    f32 *at = pos;
    f32 *turn = rot;
    self->m_host->m_scene->m_node->m_target->SetPose(at, turn);
}
