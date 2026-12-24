//! DllSkyTrip:0x000035F0 sub_DllSkyTrip_000035F0
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_00002C14.h"

extern "C" s32 sub_DllSkyTrip_000079F8(Unk_DllSkyTrip_this_00002C14 *, s32 *, s32 *, f32, s32, f32, f32, f32);
extern s32 data_DllSkyTrip_000000FC;

extern "C" void sub_DllSkyTrip_000035F0(Unk_DllSkyTrip_this_00002C14 *self) {
    u8 temp_r1;
    temp_r1 = self->m_6;
    switch (temp_r1) {
        case 0:
        self->m_70 = 0.4f;
        self->m_74 = 0.45f;
        self->m_78 = 1.0f;
        self->m_6 = 1;
        case 1:
        sub_DllSkyTrip_000079F8(self, (s32 *)((u8 *)(&data_DllSkyTrip_000000FC) - 0xC), &data_DllSkyTrip_000000FC, 0.2f, 0, self->m_74, self->m_70, self->m_78);
        return;
        default:
        return;
    }
}
