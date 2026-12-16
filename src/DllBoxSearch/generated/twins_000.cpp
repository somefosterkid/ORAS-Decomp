// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllBoxSearch/Unk_f_DllBoxSearch_000005C0_Arg0.h"

u32 f_DllBoxSearch_00000180(u8 *);

//! DllBoxSearch:0x000005C0 f_DllBoxSearch_000005C0
u32 f_DllBoxSearch_000005C0(Unk_f_DllBoxSearch_000005C0_Arg0 *a0)
{
    u32 v0 = f_DllBoxSearch_00000180((u8 *)a0);
    return (v0 != 0 ? a0->m_20 : 2);
}

