//! DllBox:0x00004510 sub_DllBox_00004510
#include "types.h"
#include "DllBox/BoxTask.h"

extern "C" void sub_DllBox_00000298(void *);
extern "C" void *sub_DllBox_00000388(void *);
extern "C" void sub_DllBox_00000260(void *);
extern "C" void sub_DllBox_000129A0(BoxTask *self);
static __forceinline void Apply(BoxState &st) {
BoxRequest *req = st.m_request;
 s32 mode = st.m_holder->m_mode;
 if (mode == 4 || mode == 5) {
        void *buf = req->m_buffer;
        if (buf) { sub_DllBox_00000260(sub_DllBox_00000388(buf)); }
} else {
        s32 box = req->m_box;
        if (st.m_box >= 30) box += 30;
        st.m_box = box;
}
}
static __forceinline s32 Restart(BoxTask *self, s32 seq) {
    sub_DllBox_000129A0(self);
    self->m_work->m_seq = seq;
    return 0x6E;
}
extern "C" s32 sub_DllBox_00004510(BoxTask *self) {
    Apply(self->m_state);
    if (self->m_state.m_request) {
        sub_DllBox_00000298(self->m_state.m_request);
        self->m_state.m_request = 0;
    }
    return Restart(self, 0x8B);
}
