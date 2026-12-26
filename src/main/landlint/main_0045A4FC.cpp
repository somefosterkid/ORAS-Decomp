//! 0x0045A4FC sub_main_0045A4FC
#include "main/Unk_main_Batch4915.h"
static __forceinline void SetFade(Unk_main_Fade0045A5EC *fade, u8 mode, s16 target, u16 frames, f32 value) {
    fade->m_6 = frames;
    fade->m_0 = mode;
    fade->m_2 = target;
    fade->m_8 = value;
}
extern "C" void sub_main_0045A4FC(Unk_main_Fades0045A5EC *self, s32 index, u32 limit, s16 target) {
    Unk_main_Fade0045A5EC *fade = &self->m_4[index];
    u16 frames = fade->m_6;
    fade->m_4 = 0;
    f32 value = (f32)limit;
    fade->m_c = 0;
    SetFade(fade, 2, target, frames, value);
}
