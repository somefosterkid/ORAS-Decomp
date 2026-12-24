//@flags: O2
//! DllBag:0x00011228 sub_DllBag_00011228
#include "types.h"
#include "DllBag/sub_DllBag_0000A840.h"
#include "DllBag/Unk_sub_DllBag_000101F0_Arg0.h"

static __forceinline void SetFlag(Unk_sub_DllBag_000101F0_temp_r4 *work, bool flag)
{
    work->m_2c = flag;
}
extern "C" s32 sub_DllBag_00011228(Unk_sub_DllBag_000101F0_Arg0 *self)
{
    Unk_sub_DllBag_000101F0_temp_r4 *work = self->m_58;
    sub_DllBag_0000A840(work->m_0, &self->m_5c, 5, 0, 0, 0);
    self->m_44 = 0x35;
    s32 next = 4;
    SetFlag(self->m_58, true);
    return next;
}
