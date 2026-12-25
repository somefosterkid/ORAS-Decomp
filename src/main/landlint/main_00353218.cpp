//! 0x00353218 sub_main_00353218
//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DD2F8.h"
#include "gdata/main.h"

extern "C" void sub_main_00353218(Unk_main_vtable_005DD2F8 *self) {
    f32 cur;
    s32 state;
    s32 running;
    state = self->m_c4;
    running = state == 0;
    if (state == 0) {
        self->m_c4 = 1;
    } else {
        running = state == 1;
    }
    if (running) {
        Unk_main_vtable_005DD2F8::Tween *tween = &self->m_tween;  // needed for the match
        if (tween->m_done != 1) {
            s32 duration = tween->m_duration;
            s32 time = tween->m_time + 1;
            tween->m_time = time;
            if (duration > time) {
                f32 start = tween->m_start;
                tween->m_cur = (((tween->m_end - start) * (f32) time) / (f32) duration) + start;
            } else {
                tween->m_done = 1;
                tween->m_cur = tween->m_end;
            }
        }
        cur = tween->m_cur;
        self->m_b4->vf3(cur - (f32) self->m_c8);
        self->m_c8 = (s16) (s32) cur;
        if (self->m_tween.m_done != 0) {
            s32 count = self->m_90;
            self->m_ee = (s16) ((s16) (self->m_ec / count) * count + self->m_ec % count);
            self->m_109 = 1;
            self->ChangeState(reinterpret_cast<const Unk_main_vtable_005DD2F8::StateTable *>(data_0057B454)->m_1c);
        }
    }
}
