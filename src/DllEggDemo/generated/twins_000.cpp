// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllEggDemo/Unk_f_DllEggDemo_00000568_Arg0.h"

u32 f_DllEggDemo_00000180(u8 *);

//! DllEggDemo:0x00000568 f_DllEggDemo_00000568
u32 f_DllEggDemo_00000568(Unk_f_DllEggDemo_00000568_Arg0 *a0)
{
    u32 v0 = f_DllEggDemo_00000180((u8 *)a0);
    return (v0 != 0 ? a0->m_18 : 3);
}

