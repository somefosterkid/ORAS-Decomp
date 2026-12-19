//! DllSparring:0x000074CC sub_DllSparring_000074CC
#include "types.h"
#include "DllSparring/SparringIconPlacer.h"

extern "C" f32 sub_DllSparring_000004B8(f32 *out);
extern "C" void sub_DllSparring_000004C0(void *, s32, u32, s32, s32, s32);
extern "C" f32 sub_DllSparring_000004C8(f32, f32);
extern "C" void sub_DllSparring_000004D0(void *, s32, s32, s32);
extern "C" void sub_DllSparring_000002F0(void *, s32, s32, s32);
extern "C" void sub_DllSparring_000002E8(void *, s32, s32, s32);

extern "C" void sub_DllSparring_000074CC(f32 t, SparringIconPlacer *self) {
    if (t == 0.0f) {
        return;
    }
    f32 v[2];
    f32 frac = sub_DllSparring_000004B8(&v[0]);
    sub_DllSparring_000004C0(self->m_target, 0, (u32)(v[0] * 0.016666668f), 1, 0, 1);
    sub_DllSparring_000004C0(self->m_target, 1, (u32)sub_DllSparring_000004C8(v[0], 60.0f), 2, 2, 1);
    sub_DllSparring_000004C0(self->m_target, 2, (u32)(frac * 10.0f), 1, 0, 1);
    sub_DllSparring_000004D0(self->m_target, 1, 0x20, 0x35);
    sub_DllSparring_000002F0(self->m_target, 1, 0x22, 0x36);
    sub_DllSparring_000002E8(self->m_target, 1, 0x20, 1);
    sub_DllSparring_000002E8(self->m_target, 1, 0x22, 1);
}
