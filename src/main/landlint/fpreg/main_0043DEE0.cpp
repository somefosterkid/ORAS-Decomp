//@flags: fpreg
//! 0x0043DEE0 _Z12sub_0043DEE0P18Unk_PssTimedActionPK10Unk_PssVecj
#include "types.h"
#include "Unk_PssTimedAction.h"

void sub_0043DEE0(Unk_PssTimedAction *self, const Unk_PssVec *a1, u32 a2) {
    u32 stamp;
    u32 time;
    Unk_Time64 now;
    self->m_head = (self->m_head & ~0xFF000000) | 0x24000000;
    Unk_PssPayload *payload = &self->m_70;
    sub_001399F0(&now);
    sub_0012B724(&now);
    { u32 rc = sub_0012FBDC(&now); stamp = rc; }
    sub_00126174(&now);
    payload->m_18 = stamp;
    payload->m_0 = self->m_44;
    payload->m_8 = self->m_48;
    payload->m_4 = a1->m_0;
    payload->m_10 = a1->m_8;
    payload->m_1c = a2;
    sub_001399F0(&now);
    sub_0012B724(&now);
    time = sub_0012FBDC(&now);
    sub_00126174(&now);
    self->m_time = time;
}
