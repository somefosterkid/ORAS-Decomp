//@flags: fpreg
//! 0x0014D650 sub_main_0014D650
#include "types.h"
#include "main/Unk_main_Obj_0014D588.h"
#include "main/sub_main_001528B4.h"
#include "main/sub_main_001528A0.h"
#include "proto/sub_main_0014D588.h"

extern "C" void sub_main_0014D650(Unk_main_Obj_0014D588 *self) {
    f32 speed, count, frame, next;
    for (u32 i = 0; i < self->m_ac; i++) {
        if (self->m_a8[i].m_0 && self->m_a8[i].m_2 && self->m_a8[i].unk_1) {
            Unk_main_Entry_0014D588 *e = &self->m_a8[i];
            Unk_main_Anim_0014D588 *anim = e->m_8;
            speed = e->m_1c;
            s32 end = 0;
            if (anim != 0 && e->m_3) {
                frame = anim->m_10;
                count = sub_main_001528B4(anim);
                s32 loop = sub_main_001528A0(e->m_8);
                if (!((s32)speed & 1) && ((s32)count - 1) % 2 == 1 && frame + speed > count - 1.0f) {
                    speed = 1.0f;
                }
                next = frame + speed;
                if (!(next >= 0.0f)) {
                    if (loop) {
                        next += count;
                    } else {
                        next = 0.0f;
                    }
                } else if (next >= count) {
                    if (!loop) {
                        next = count - 1.0f;
                        end = 1;
                    } else {
                        next -= count;
                    }
                }
                Unk_main_Anim_0014D588 *out = e->m_8;
                out->m_10 = next;
                if (end && self->m_a8[i].Get4()) {
                    sub_main_0014D588(self, i);
                    self->m_a8[i].Clear4();
                }
            }
        }
    }
}
