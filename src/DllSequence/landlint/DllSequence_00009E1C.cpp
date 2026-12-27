//! DllSequence:0x00009E1C sub_DllSequence_00009E1C
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_DllSequence_this_000098BC.h"
#include "DllSequence/Unk_DllSequence_Play_00009E1C.h"

extern "C" void sub_DllSequence_000098BC(Unk_DllSequence_this_000098BC *self);
extern "C" void sub_DllSequence_000006F0(void *obj, const Vec3 *scale, const Vec3 *pos, f32 value, f32 rate);
extern "C" void sub_DllSequence_000006F8(void *obj, s32 id);

extern "C" void sub_DllSequence_00009E1C(Unk_DllSequence_this_000098BC *self)
{
    sub_DllSequence_000098BC(self);
    {  // needed for the match
        Unk_DllSequence_PlayParam_00009E1C param;
        param.m_0 = 0x1e;
        f32 speed = self->m_44;
        param.m_10 = speed;
        sub_DllSequence_000006F0(static_cast<Unk_DllSequence_Ctx_00009E1C *>(self->m_C)->m_290, &param.m_4, &static_cast<Unk_DllSequence_Ctx_00009E1C *>(self->m_C)->m_2a4, speed, 30.0f);
    }
    if (static_cast<s32>(self->m_3C) >= 0) {
        sub_DllSequence_000006F8(static_cast<Unk_DllSequence_Ctx_00009E1C *>(self->m_C)->m_294, self->m_3C);
    } else {
        sub_DllSequence_000006F8(static_cast<Unk_DllSequence_Ctx_00009E1C *>(self->m_C)->m_294, 0xffff);
    }
}
