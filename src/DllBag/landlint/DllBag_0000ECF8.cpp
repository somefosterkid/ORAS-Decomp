//! DllBag:0x0000ECF8 sub_DllBag_0000ECF8
#include "types.h"
#include "DllBag/Unk_sub_DllBag_0000EA18.h"
#include "proto/sub_DllBag_00000270.h"

extern "C" void sub_DllBag_00000358(s32 a, s32 b, void *c, s32 d, s32 e);
extern "C" void sub_DllBag_0000C824(Unk_sub_DllBag_0000EA18_Arg0 *self, s32 b);
extern "C" u8 *sub_DllBag_00000508(void *a, s32 b);

static __forceinline void Change(Unk_sub_DllBag_0000EA18_Arg0 *self, s32 state, const s32 &busy)
{
    self->m_8.m_3c = state;
    self->m_8.m_44 = 0;
    sub_DllBag_00000270(2, 0, 8, 0);
    self->m_8.m_40 = busy;
}

static __forceinline void SetFlag(Unk_sub_DllBag_0000EA18_Env &env, u8 *flag)
{
    *flag = 0;
    env.m_48 = flag;
    env.m_4c = 3;
}

//! DllBag:0x0000ECF8 sub_DllBag_0000ECF8
extern "C" s32 sub_DllBag_0000ECF8(Unk_sub_DllBag_0000EA18_Arg0 *self, s32 id)
{
    Unk_sub_DllBag_0000EA18_Arg0* self_c54 = self;
    sub_DllBag_00000358(0x1a, id, self_c54->m_8.m_0->m_2c, 0, 0);
    sub_DllBag_0000C824(self_c54, id);
    Unk_sub_DllBag_0000EA18_Env &env = self_c54->m_8;
    u8 *flag = sub_DllBag_00000508(self_c54->m_4, 1);
    Unk_sub_DllBag_0000EA18_Env & env_t23 = env;
    SetFlag(env_t23, flag);
    Change(self_c54, 0x2a, 1);
    return 2;
}
