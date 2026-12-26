//@flags: fpreg
#include <math.h>
//! DllField:0x0003A500 sub_DllField_0003A500
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_struct_0003A2E0.h"

extern "C" {
s32 sub_DllField_000001E0(void *a0);
s32 sub_DllField_000001E8(void *a0);
void sub_DllField_000009B8(Unk_DllField_Model_0003A2E0 *model, Vec3 *out);
extern Vec3 data_DllField_00000278[4];
extern Unk_DllField_Guard_00142190 data_DllField_00142190;
extern u32 data_DllField_00142194;
}

static inline f32 Distance(const Vec3 &a, const Vec3 &b) {
    f32 dy = a.y - b.y;
    f32 dx = a.x - b.x;
    f32 dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}

static inline void PlayBlend(Unk_DllField_Self_0003A2E0 *self, u32 slot, void *motion, s32 kind) {
    Unk_DllField_Model_0003A2E0 *model = self->m_0;
    model->vf48(slot, motion);
    if (kind != 1 && kind != 0) {
        model->vf59(slot, 0.0f, 10.0f);
    } else {
        model->vf59(slot, 6.0f, 10.0f);
    }
    model->vf64(0, slot);
    model->vf53(slot, 0.0f);
    self->m_12[slot] = 1;
}

extern "C" void sub_DllField_0003A500(Unk_DllField_Self_0003A2E0 *self, const Vec3 *target, void *unused, Unk_DllField_Work_0003A500 *work, void *owner, void *world, s32 kind, s32 hold)
{
    u8 next;
    Unk_DllField_Work_0003A500 * work_l = work;
    if (!(data_DllField_00142190.m_4 & 1) && sub_DllField_000001E0(&data_DllField_00142194) != 0) {
        data_DllField_00000278[0].Set(-4.5f, 0.0f, -4.5f);
        data_DllField_00000278[1].Set(4.5f, 0.0f, -4.5f);
        data_DllField_00000278[2].Set(-4.5f, 0.0f, 4.5f);
        data_DllField_00000278[3].Set(4.5f, 0.0f, 4.5f);
        sub_DllField_000001E8(&data_DllField_00142194);
    }
    f32 nearLimit = 11.3137083f;
    f32 farLimit = 16.0801277f;
    if (self->m_0 == 0) {
        return;
    }
    Vec3 center;
    sub_DllField_000009B8(self->m_0, &center);
    for (u32 i = 0; i < 4; i++) {
        const Vec3 offset = data_DllField_00000278[i];
        Vec3 pos = center;
        pos.x = center.x;
        pos.y = center.y;
        pos.z = center.z;
        Vec3 h3 = pos;
        h3.x += offset.x;
        h3.y += offset.y;
        h3.z += offset.z;
        {
            next = 3;
            f32 distance = Distance(h3, *target);
            if (hold == 0) {
                if (distance <= nearLimit) {
                    next = 0;
                } else if (distance <= farLimit) {
                    next = 2;
                }
            }
        }
        if (self->m_state[i] != next) {
            if (next == 0) {
                Unk_DllField_Motion_0003A500 * h1 = &work_l->m_0[self->m_10][i + 4];
                self->Play(i, h1);
                void *motion = work_l->m_18[self->m_10][i + 4];
                if (motion) {
                    self->Play(i + 4, motion);
                }
            } else if (self->m_state[i] == 0 || self->m_state[i] == 1) {
                if (self->m_state[i] == 0 || !self->m_0->vf61(i)) {
                    u8 h0 = self->m_10;
                    switch (self->m_state[i]) {
                    case 0:
                        self->Play(i, &work_l->m_0[self->m_10][i + 8]);
                        void *motion = work_l->m_18[h0][i + 8];
                        if (motion) {
                            self->Play(i + 4, motion);
                        }
                    }
                    next = 1;
                } else {
                    next = 2;
                    PlayBlend(self, i, &work_l->m_0[self->m_10][i], kind);
                    void *motion = work_l->m_18[self->m_10][i];
                    if (motion) {
                        s32 kind_in = kind;
                        u32 slot = i + 4;
                        Unk_DllField_Model_0003A2E0 *model = self->m_0;
                        model->vf48(slot, motion);
                        bool h2 = kind_in != 1;
                        u32 slot_in = slot;
                        if (h2 && kind_in != 0) {
                            model->vf59(slot_in, 0.0f, 10.0f);
                        } else {
                            model->vf59(slot_in, 6.0f, 10.0f);
                        }
                        model->vf64(0, slot_in);
                        model->vf53(slot_in, 0.0f);
                        self->m_12[slot_in] = 1;
                    }
                }
            } else if (next == 2) {
                PlayBlend(self, i, &work_l->m_0[self->m_10][i], kind);
                void *motion = work_l->m_18[self->m_10][i];
                void * motion_in = motion;
                if (motion_in) {
                    s32 kind_in_2 = kind;
                    PlayBlend(self, i + 4, motion_in, kind_in_2);
                }
            }
            if (self->m_state[i] == 4 && next == 3) {
            } else {
                self->m_state[i] = next;
            }
        }
        if (self->m_state[i] == 3 && self->m_0->vf61(i)) {
            self->m_state[i] = 4;
            self->m_0->vf48(i, 0);
            self->m_12[i] = 0;
        }
        if (!(self->m_0->vf50(i))) {
            continue;
        }
        f32 frame = self->m_0->vf52(i) + self->m_12[i];
        self->m_0->vf51(i, frame);
        if (self->m_0->vf50(i + 4)) {
            self->m_0->vf51(i + 4, frame);
        }
    }
}
