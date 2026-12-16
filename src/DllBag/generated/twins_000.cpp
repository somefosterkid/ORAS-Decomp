// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllBag/Unk_f_DllBag_000011E4_Arg0.h"

u32 f_DllBag_00000228(u8 *);

//! DllBag:0x000011E4 f_DllBag_000011E4
u32 f_DllBag_000011E4(Unk_f_DllBag_000011E4_Arg0 *a0)
{
    u32 v0 = f_DllBag_00000228((u8 *)a0);
    return (v0 != 0 ? a0->m_48 : 2);
}

