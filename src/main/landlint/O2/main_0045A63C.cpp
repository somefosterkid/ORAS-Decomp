//@flags: O2
//! 0x0045A63C sub_main_0045A63C
#include "main/Unk_main_Batch4915.h"
extern "C" void sub_main_0045A63C(Unk_main_Fades0045A5EC *self, s32 index, s16 frames, u32 limit) {
    Unk_main_Fade0045A5EC *fade = &self->m_4[index];
    fade->m_2 = 0;
    fade->m_4 = 0;
    fade->m_c = 0;
    f32 value = (f32)limit;
    fade->m_6 = frames;
    fade->m_0 = 1;
    fade->m_8 = value;
}
