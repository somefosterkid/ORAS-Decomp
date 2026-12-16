// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllNumberInput/Unk_f_DllNumberInput_000006A0_Arg0.h"

u32 f_DllNumberInput_00000198(u8 *);

//! DllNumberInput:0x000006A0 f_DllNumberInput_000006A0
u32 f_DllNumberInput_000006A0(Unk_f_DllNumberInput_000006A0_Arg0 *a0)
{
    u32 v0 = f_DllNumberInput_00000198((u8 *)a0);
    return (v0 != 0 ? a0->m_14 : 2);
}

