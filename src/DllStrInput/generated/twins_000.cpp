// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllStrInput/Unk_f_DllStrInput_00000904_Arg0.h"

u32 f_DllStrInput_00000190(u8 *);

//! DllStrInput:0x00000904 f_DllStrInput_00000904
u32 f_DllStrInput_00000904(Unk_f_DllStrInput_00000904_Arg0 *a0)
{
    u32 v0 = f_DllStrInput_00000190((u8 *)a0);
    return (v0 != 0 ? a0->m_24 : 2);
}

