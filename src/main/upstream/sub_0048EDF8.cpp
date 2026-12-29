// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0048EDF8.cpp
// file: src/main/unsorted/sub_0048EDF8__0x0048EDF8.cpp
#include "types.h"
#include "Vec3.h"
#include "main/upstream/sub_0048EDF8.h"

// All names here are guesses.

//! 0x0048EDF8 sub_0048EDF8
extern "C" void sub_0044FFC4(u32 id, u32 frames, f32 volume);
extern "C" void sub_0044FC88(u32 id, u32 frames, s32 a, u32 b);
extern "C" bool sub_0044D4FC(u32 id, s32 a);
extern "C" u32 sub_0048AF80(u32 range);
extern "C" void sub_0048F3F0(void* effect);
extern "C" void sub_004902C4(void* effect);

static void PlayThunder(Unk_main_Thunder* me, u32 id, u32 frames) {
    if (me->m_soundOn) {
        if (me->m_fadeSound) {
            sub_0044FFC4(id, frames, 1.0f);
        } else {
            sub_0044FC88(id, frames, -1, 0);
        }
    }
}

extern "C" void sub_0048EDF8(Unk_main_Thunder* me, f32 delta) {
    if (me->m_wait != 0) {
        me->m_wait--;
        if (me->m_wait == 0) {
            u16 frames = 0;
            PlayThunder(me, me->m_soundB, frames);
        }
    }
    if (sub_0044D4FC(me->m_soundA, -1) && sub_0044D4FC(me->m_soundB, -1) && me->CanFlash()) {
        if (me->m_count == 0) {
            me->m_count = me->m_countBase + sub_0048AF80(me->m_countRange);
        }
        me->m_time -= delta;
        if (me->m_time < 0.0f) {
            me->m_time = (me->m_timeBase + sub_0048AF80(me->m_timeRange)) * 0.01f;
            if (me->m_count > 1) {
                u16 frames = 0;
                PlayThunder(me, me->m_soundA, frames);
            } else if (me->m_count == 1) {
                me->Flash();
                me->m_wait = 15;
            }
            me->m_count--;
        }
    }
    sub_0048F3F0(me);
    sub_004902C4(me);
}
