//@flags: fpreg
//! 0x0032E564 sub_main_0032E564
#include "types.h"
#include "main/Unk_sub_main_0032E564_Arg0.h"

static __forceinline u32 RowBytes(u32 n)
{
    f32 v = (f32)n > 4.888f ? (f32)n : 4.888f;
    return (u32)(v / 4.888f) * 0x280;
}
extern "C" s32 sub_main_0032E564(const Unk_sub_main_0032E564_Arg0 *self)
{
    u32 n = RowBytes(self->m_c);
    n += RowBytes(self->m_14);
    n += self->m_38 * 4;
    n += self->m_3c * 4;
    n += self->m_40 * 4;
    n *= self->m_10d;
    return n + 0x20;
}
