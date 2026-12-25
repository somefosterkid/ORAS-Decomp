//@flags: fpreg
//! 0x0043E1F8 sub_main_0043E1F8
#include "types.h"
#include "Unk_PssTimedAction.h"

extern "C" void sub_main_0043E1F8(Unk_PssTimedAction *self, s8 value) {
    u32 stamp;
    u32 time;
    Unk_Time64 now;
    Unk_PssAction3 *payload = &self->m_70c;
    self->m_head = (self->m_head & ~0x7F000000) | 0x96000000;
    sub_001399F0(&now);
    sub_0012B724(&now);
    { u32 rc = sub_0012FBDC(&now); stamp = rc; }
    sub_00126174(&now);
    payload->m_0 = stamp;
    payload->m_11 = value;
    sub_001399F0(&now);
    sub_0012B724(&now);
    time = sub_0012FBDC(&now);
    sub_00126174(&now);
    self->m_time = time;
}
