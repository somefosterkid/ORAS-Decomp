//@flags: fpreg
//! 0x0043EAF0 sub_main_0043EAF0
#include "types.h"
#include "Unk_PssTimedAction.h"

extern "C" void sub_main_0043EAF0(Unk_PssTimedAction *self) {
    u32 stamp;
    u32 time;
    Unk_Time64 now;
    u32 *dst = &self->m_70.m_0;
    self->m_head = (self->m_head & ~0x7F000000) | 0xAE000000;
    sub_001399F0(&now);
    sub_0012B724(&now);
    { u32 rc = sub_0012FBDC(&now); stamp = rc; }
    sub_00126174(&now);
    *dst = stamp;
    sub_001399F0(&now);
    sub_0012B724(&now);
    time = sub_0012FBDC(&now);
    sub_00126174(&now);
    self->m_time = time;
}
