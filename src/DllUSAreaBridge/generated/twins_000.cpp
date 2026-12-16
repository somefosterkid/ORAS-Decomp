// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllUSAreaBridge/Unk_f_DllUSAreaBridge_00000B98_Arg0.h"
#include "DllUSAreaBridge/Unk_f_DllUSAreaBridge_00001974_Arg0.h"

u32 f_DllUSAreaBridge_000001E8(u32);

//! DllUSAreaBridge:0x00000B98 f_DllUSAreaBridge_00000B98
u32 f_DllUSAreaBridge_00000B98(Unk_f_DllUSAreaBridge_00000B98_Arg0 *a0)
{
    u32 v0 = f_DllUSAreaBridge_000001E8(a0->m_8);
    return (v0 != 0 ? 1 : v0);
}

//! DllUSAreaBridge:0x00001974 f_DllUSAreaBridge_00001974
u32 f_DllUSAreaBridge_00001974(Unk_f_DllUSAreaBridge_00001974_Arg0 *a0)
{
    u32 v0 = f_DllUSAreaBridge_000001E8(a0->m_8);
    return (v0 != 0 ? 1 : v0);
}

