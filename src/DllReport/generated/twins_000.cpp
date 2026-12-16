// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllReport/Unk_f_DllReport_00000758_Arg0.h"

u32 f_DllReport_00000180(u8 *);

//! DllReport:0x00000758 f_DllReport_00000758
u32 f_DllReport_00000758(Unk_f_DllReport_00000758_Arg0 *a0)
{
    u32 v0 = f_DllReport_00000180((u8 *)a0);
    return (v0 != 0 ? a0->m_54 : 2);
}

