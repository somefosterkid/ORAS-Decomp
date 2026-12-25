//@flags: fpreg
//! 0x00365F90 sub_main_00365F90
#include "types.h"
#include "main/Unk_main_FadeStep_00365F90.h"

//! 0x00365F90 sub_main_00365F90
extern "C" void sub_main_00365F90(Unk_main_FadeStep_00365F90 *self, f32 frame)
{
  Unk_main_FadeStep_00365F90* self_c69 = self;
  Unk_main_FadeStep_00365F90*self_c = self_c69;
  Unk_main_FadeStep_00365F90* self_c38 = self_c;
  Unk_main_FadeStep_00365F90 * self_l = self_c38;
    if (self_l->m_pending28 != 0 && self_l->m_queued24 != 0) {
        u8 cmd = self_l->m_queue20[self_l->m_queued24 - 1];
        self_l->m_cmd9 = cmd;
        bool take = true;
        if (cmd == 2) {
            self_l->m_speed1C = self_l->m_rate2C;
        } else if (cmd != 3) {
            sub_00126174(0, 0, 0);
        } else if (self_l->m_pos18 > 0.7f) {
            self_l->m_speed1C = -self_l->m_rate2C;
        } else {
            take = false;
        }
        if (take) {
            self_l->m_queued24--;
            self_l->m_pending28 = 0;
        }
    }
    f32 speed = self_l->m_speed1C;
    if (speed > 0.0f) {
        self_l->m_pos18 += speed;
        if (self_l->m_pos18 >= 1.0f) {
            sub_main_00365D38(self_l, 0);
        }
    } else if ((self_l->m_speed1C) < 0.0f) {
        self_l->m_pos18 += (self_l->m_speed1C);
        if (self_l->m_pos18 <= 0.0f) {
            sub_main_00365D38(self_l, 1);
        }
    }
    if (self_l->m_apply29 != 0) {
        f32 ratio = 0.0f;
        if (self_l->m_span14 != 0.0f) {
            ratio = frame / self_l->m_span14;
        }
        sub_main_0035DE74(self_l->m_target0, self_l->m_arg10, self_l->m_arg12, ratio, self_l->m_pos18);
    }
}
