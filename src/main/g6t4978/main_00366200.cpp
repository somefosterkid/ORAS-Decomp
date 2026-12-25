//@flags: fpreg
//! 0x00366200 sub_main_00366200
#include "types.h"
#include "main/Unk_main_FadeStep_00365F90.h"
#include "main/Unk_main_FadeTarget_00365F90.h"
#include "main/Unk_main_FadeParam_00366200.h"

extern "C" Unk_main_FadeStep_00365F90 *sub_main_00366200(Unk_main_FadeStep_00365F90 *self, Unk_main_Heap *heap, s32 a2, s32 a3,
                                                         const Unk_main_FadeParam_00366200 *param, Unk_Words3 words) {
    const Unk_main_FadeParam_00366200 *p = param;  // needed for the match
    f32 fspan;
    u32 step;
    Unk_main_FadeTarget_00365F90 *target;
    self->m_4 = p->m_0;
    self->m_8 = p->m_4;
    self->m_c = p->m_8;
    self->m_arg10 = p->m_c;
    self->m_arg12 = p->m_e;
    self->m_front20 = 0;
    self->m_queued24 = 0;
    self->m_pending28 = 0;
    self->m_apply29 = 1;
    self->m_rate2C = 0.1f;
    target = new (heap) Unk_main_FadeTarget_00365F90(heap, a2, a3, words);
    self->m_target0 = target;
    if (p->m_10 == 0) {
        step = self->m_c;
        self->m_span14 = 0.0f;
    } else {
        fspan = (f32)p->m_10;
        u32 total = self->m_c;
        self->m_span14 = fspan;
        step = (u32)((f32)total / (fspan + 1.0f));
    }
    if (target->m_28 != 0) {
        sub_main_0035CB34(target, self->m_4, self->m_8, self->m_c, step);
    }
    sub_main_00365D38(self, 1);
    return self;
}
