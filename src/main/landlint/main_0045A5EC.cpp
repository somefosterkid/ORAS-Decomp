//! 0x0045A5EC sub_main_0045A5EC
#include "main/Unk_main_Batch4915.h"
extern "C" void sub_main_0045A5EC(Unk_main_Fades0045A5EC *self, s32 index, s16 frames, u32 limit, f32 step) {
    Unk_main_Fade0045A5EC *fade = &self->m_4[index];
    fade->m_4 = frames;
    f32 value = fade->m_8 + step;
    if (value >= (f32)limit) {
        fade->m_8 = (f32)limit;
    } else {
        fade->m_8 = value;
        return;
    }
}
