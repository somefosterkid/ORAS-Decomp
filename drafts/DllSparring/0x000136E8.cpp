//! DllSparring:0x000136E8 sub_DllSparring_000136E8
#include "types.h"
#include "DllSparring/Unk_DllSparring_Mover.h"

extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllSparring_00000488(void *rng, u32 max);

extern "C" s32 sub_DllSparring_000136E8(Unk_DllSparring_Mover *self, Unk_DllSparring_MoverArg *arg)
{
    Unk_DllSparring_MoverContext *context = arg->m_c;
    if (context->m_14->m_8 == 0) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    u32 value = sub_DllSparring_00000488(context->m_18, 6);
    {
        Unk_DllSparring_Vec3 center = self->m_b0;
        Unk_DllSparring_Mover * self_in = self;
        f32 step = (value & 1) ? self_in->m_bc : -self_in->m_bc;
        f32 k = 0.0f;
        f32 k_2 = 0.0f;
        f32 k_3 = 0.0f;
        self->m_40.Set(k, k_2, k_3);
        switch (value >> 1) {
        case 0:
            self->m_40.x = step;
            break;
        case 1:
            self->m_40.y = step;
            break;
        case 2:
            self->m_40.z = step;
            break;
        }
        if ((self->m_10 + self->m_40 - center).Length() > self->m_c0) {
            self->m_40 *= -1.0f;
        }
    }
    return 0;
}
