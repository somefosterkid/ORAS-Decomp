//! DllSangoZukan:0x00021C1C sub_DllSangoZukan_00021C1C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_MotionToggle.h"

extern "C" s32 sub_DllSangoZukan_00011F4C(u32 queue);
extern "C" s32 sub_DllSangoZukan_000009D8(const Unk_Rec_DllSangoZukan_vtable_00030FF8_4C *a, const Unk_Rec_DllSangoZukan_vtable_00030FF8_4C *b);
extern "C" s32 sub_DllSangoZukan_000128E0(u32 queue, Unk_DllSangoZukan_ToggleReq *req);
extern "C" void sub_DllSangoZukan_0001279C(u32 queue, Unk_DllSangoZukan_ToggleReq *req, Unk_DllSangoZukan_TogglePane *pane, u32 materialIndex, u32 texIndex);
extern "C" void sub_DllSangoZukan_00012914(u32 queue, Unk_DllSangoZukan_ToggleReq *req);
extern "C" void sub_DllSangoZukan_00027F00(u32 queue, Unk_DllSangoZukan_ToggleReq *req);

static __forceinline void SetReq(Unk_DllSangoZukan_ToggleReq &req, const Unk_Rec_DllSangoZukan_vtable_00030FF8_4C &rec) {
    req.m_rec = rec;
    req.m_slot = 0;
}

extern "C" void sub_DllSangoZukan_00021C1C(Unk_DllSangoZukan_MotionToggle *self) {
    Unk_DllSangoZukan_ToggleReq req;
    u8 *count = &self->m_620;
    if (sub_DllSangoZukan_00011F4C(self->m_610)) {
        SetReq(req, self->m_614);
        if (sub_DllSangoZukan_000009D8(&self->m_614, &self->m_4c)) {
            if (!self->m_620 && sub_DllSangoZukan_000128E0(self->m_610, &req)) {
                self->m_620 = 1;
                s8 h0 = self->m_624->m_b7;
                self->m_624->m_b7 = (h0 & 0xFE) | 1;
                sub_DllSangoZukan_0001279C(self->m_610, &req, self->m_624, 0, 0);
            }
            return;
        }
    } else {
        self->m_614 = self->m_4c;
        SetReq(req, self->m_614);
        sub_DllSangoZukan_00012914(self->m_610, &req);
        return;
    }
    sub_DllSangoZukan_00027F00(self->m_610, &req);
    self->m_624->m_b7 &= 0xFE;
    (*count) = 0;
    self->m_614 = self->m_4c;
    SetReq(req, self->m_614);
    sub_DllSangoZukan_00012914(self->m_610, &req);
}
