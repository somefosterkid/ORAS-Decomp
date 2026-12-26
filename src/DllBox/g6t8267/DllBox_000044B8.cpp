//! DllBox:0x000044B8 sub_DllBox_000044B8
#include "types.h"
#include "DllBox/BoxTask.h"
#include "DllBox/sub_DllBox_00000298.h"
#include "DllBox/sub_DllBox_000129A0.h"

extern "C" s32 sub_DllBox_000044B8(BoxTask *self)
{
    BoxState *st = &self->m_state; // needed for the match
    BoxRequest *req = st->m_request;
    u16 count = req->m_08;
    st->m_34 = req->m_4;
    st->m_box = (u8)req->m_0A;
    if (self->m_state.m_request != 0) {
        sub_DllBox_00000298(self->m_state.m_request);
        self->m_state.m_request = 0;
    }
    if (count == 0) {
        return 0;
    }
    sub_DllBox_000129A0(self);
    return 0x6F;
}
