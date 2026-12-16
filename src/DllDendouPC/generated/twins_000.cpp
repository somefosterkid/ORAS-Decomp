// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllDendouPC/Unk_f_DllDendouPC_00000650_Arg0.h"

u32 f_DllDendouPC_00000180(u8 *);

//! DllDendouPC:0x00000650 f_DllDendouPC_00000650
u32 f_DllDendouPC_00000650(Unk_f_DllDendouPC_00000650_Arg0 *a0)
{
    u32 v0 = f_DllDendouPC_00000180((u8 *)a0);
    return (v0 != 0 ? a0->m_24 : 2);
}

