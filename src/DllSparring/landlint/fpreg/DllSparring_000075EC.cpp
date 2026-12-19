//@flags: fpreg
//! DllSparring:0x000075EC sub_DllSparring_000075EC
#include "types.h"
#include "Vec3.h"
#include "DllSparring/SparringIconPlacer.h"

extern "C" s32 sub_DllSparring_00000230(void *, s32, s32, s32, s32);
#include "DllSparring/Unk_DllSparring_PlaceCmd_0000C574.h"
extern "C" s32 sub_DllSparring_00000470(void *, s32, s32, Vec3 *);

extern "C" void sub_DllSparring_000075EC(SparringIconPlacer *self, s32 x, s32 y) {
    Vec3 a;
    if ((u32)x >= 0x140U) {
        sub_DllSparring_00000238(0, 0, 0);
    }
    if ((u32)y >= 0xF0U) {
        sub_DllSparring_00000238(0, 0, 0);
    }
    a.Set((f32)(x - 0xA0), (f32)(0x78 - y), 0.0f);
    sub_DllSparring_00000470(self->m_target, 1, 0x26, &a);
    sub_DllSparring_00000230(self->m_target, 1, 6, 1, 1);
    a = Vec3Init((f32)x * 1.25f - 200.0f, 120.0f - (f32)y * 1.25f, 0.0f);
    sub_DllSparring_00000470(self->m_target, 0, 0x27, &a);
    sub_DllSparring_00000230(self->m_target, 0, 0xD, 1, 1);
}
