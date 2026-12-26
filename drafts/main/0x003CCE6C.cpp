//@flags: fpreg
//! 0x003CCE6C sub_main_003CCE6C
#include "types.h"
#include <string.h>
#include "main/Unk_main_SwingNet.h"

extern "C" void sub_main_00406CFC(Unk_main_SwingWind *wind, f32 time);
extern "C" void sub_main_00406614(Unk_main_SwingNode *node, Unk_main_SwingOwner *owner, const Unk_main_SwingStep *step);
extern Vec3 data_00672DA0;
extern Vec3 data_00672DB8;

static inline Vec3 Add(const Vec3 &a, const Vec3 &b)
{
    Vec3 r = a;
    r.x += b.x;
    r.y += b.y;
    r.z += b.z;
    return r;
}
static inline Vec3 Scale(const Vec3 &a, f32 s) { return Vec3Val(a.x * s, a.y * s, a.z * s); }
static inline Vec3Val Negate(const Vec3 &a) { return Vec3Val(-a.x, -a.y, -a.z); }

static inline void AddTo(Vec3 &a, const Vec3 &b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
}

extern "C" void sub_main_003CCE6C(Unk_main_SwingNet *self, Unk_main_SwingOwner *owner, f32 time)
{
    if (self->m_wind.m_param != 0) {
        sub_main_00406CFC(&self->m_wind, time);
    }
    for (s32 i = 0; i < self->m_nodes.m_size; i++) {
        Unk_main_SwingNode *parent = 0;
        if (i % self->m_chainLength != 0) {
            parent = &self->m_nodes.At(i - 1);
        }
        Unk_main_SwingNode &node = self->m_nodes.At(i);
        if (node.m_4 == true) {
            if (parent != 0) {
                f32 x = parent->m_78[0].x + parent->m_84[0].x;
                f32 y = parent->m_78[0].y + parent->m_84[0].y;
                f32 z = parent->m_78[0].z + parent->m_84[0].z;
                f32 rate = node.m_param->m_followRate;
                node.m_84[0].x = x * rate;
                node.m_84[0].y = rate * y;
                node.m_84[0].z = z * rate;
            } else {
                memset(node.m_84, 0, sizeof(node.m_84));
            }
        }
    }
    for (s32 i = 0; i < self->m_nodes.m_size; i++) {
        Unk_main_SwingNode *around[20];
        s32 range = self->GetNode(i).m_param->m_neighborRange;
        if (range * 2 > 20) {
            sub_00126174(0, 0, 0);
        }
        for (s32 j = 0; j < range; j++) {
            s32 distance = self->m_chainLength * (j + 1);
            s32 before = i - distance;
            s32 slot = j * 2;
            s32 after = distance + i;
            if (before >= 0) {
                around[slot] = &self->m_nodes.At(before);
            } else {
                around[slot] = 0;
            }
            s32 count = self->m_nodes.m_size;
            if (after < count) {
                around[slot + 1] = &self->m_nodes.At(after);
            } else {
                around[slot + 1] = 0;
            }
        }
        Unk_main_SwingNode &node = self->m_nodes.At(i);
        if (node.m_4 == true) {
            memset(node.m_90, 0, sizeof(node.m_90));
            f32 rate = node.m_param->m_neighborRate;
            for (s32 j = 0; j < node.m_param->m_neighborRange; j++) {
                s32 slot = j * 2;
                for (s32 k = 0; k < 2; k++, slot++) {
                    const Unk_main_SwingNode *other = around[slot];
                    if (other != 0) {
                        Vec3 sum = Add(other->m_78[0], other->m_84[0]);
                        AddTo(node.m_90[0], Scale(sum, rate));
                    }
                }
                rate *= node.m_param->m_neighborRate;
            }
        }
    }
    Unk_main_SwingStep step;
    step.m_time = time;
    step.m_rate = 0.0f < time ? 1.0f / time : 1.0f;
    static_cast<Vec3 &>(step.m_down) = Negate(data_00672DB8);
    step.m_14 = 1.0f;
    step.m_index = 0;
    static_cast<Vec3 &>(step.m_wind) = data_00672DA0;
    for (s32 i = self->m_nodes.m_size - 1; i >= 0; i--) {
        step.m_index = i;
        if (self->m_wind.m_param != 0) {
            f32 phase = self->GetPhase(i);
            step.m_wind.x = self->m_wind.m_gust.x * phase;
            step.m_wind.y = self->m_wind.m_gust.y * phase;
            step.m_wind.z = self->m_wind.m_gust.z * phase;
            step.m_wind.x = self->m_wind.m_steady.x + step.m_wind.x;
            step.m_wind.y = self->m_wind.m_steady.y + step.m_wind.y;
            step.m_wind.z = self->m_wind.m_steady.z + step.m_wind.z;
        }
        sub_main_00406614(&self->m_nodes.At(i), owner, &step);
    }
}
