// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllDendouDemo/Unk_f_DllDendouDemo_000007B0_Arg0.h"

u32 f_DllDendouDemo_00000180(u8 *);

//! DllDendouDemo:0x000007B0 f_DllDendouDemo_000007B0
u32 f_DllDendouDemo_000007B0(Unk_f_DllDendouDemo_000007B0_Arg0 *a0)
{
    u32 v0 = f_DllDendouDemo_00000180((u8 *)a0);
    return (v0 != 0 ? a0->m_20 : 2);
}

