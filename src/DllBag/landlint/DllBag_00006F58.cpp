//! DllBag:0x00006F58 sub_DllBag_00006F58
#include "types.h"
#include "DllBag/Unk_sub_DllBag_00002930_Arg0.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "proto/sub_DllBag_0000C990.h"
#include "DllBag/sub_DllBag_000001E0.h"
extern "C" u32 sub_DllBag_00000278(void *a0);
extern "C" u32 sub_DllBag_000002A0(void *a0);

static __forceinline u32 Count(Unk_sub_DllBag_00002930_Source *src, s32 kind)
{
    return kind == 5 ? sub_DllBag_000002A0(src->m_34) : sub_DllBag_00000278(src->m_30);
}
extern "C" s32 sub_DllBag_00006F58(Unk_sub_DllBag_00002930_Arg0 *self)
{
    Unk_sub_DllBag_00002930_Inner *inner = self->m_58;
    Unk_sub_DllBag_00002930_Part *part = &self->m_8;
    sub_DllBag_0000C990((Unk_DllBag_struct_000087AC *)inner->m_0, 1);
    u32 r = Count(self->m_8.m_0, part->m_34);
    if (r != 0)
        sub_DllBag_000001E0(((Unk_DllBag_struct_000087AC *)inner->m_0)->m_58, 1);
    return 0x3f;
}
