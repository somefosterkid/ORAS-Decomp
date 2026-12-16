// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllTownmap/Unk_f_DllTownmap_00000A6C_Arg0.h"

u32 f_DllTownmap_00000180(u8 *);

//! DllTownmap:0x00000A6C f_DllTownmap_00000A6C
u32 f_DllTownmap_00000A6C(Unk_f_DllTownmap_00000A6C_Arg0 *a0)
{
    u32 v0 = f_DllTownmap_00000180((u8 *)a0);
    return (v0 != 0 ? a0->m_14 : 3);
}

