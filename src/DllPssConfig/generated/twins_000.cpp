// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllPssConfig/Unk_f_DllPssConfig_00000A88_Arg0.h"

u32 f_DllPssConfig_000002B8(u8 *, u32);

//! DllPssConfig:0x00000A88 f_DllPssConfig_00000A88
u32 f_DllPssConfig_00000A88(Unk_f_DllPssConfig_00000A88_Arg0 *a0, u32 a1)
{
    f_DllPssConfig_000002B8((((u8 *)*(u32 *)(a0->m_70->m_14->m_1c) + 73728) + 2464), (a1 ^ 1));
    a0->m_24->m_d = (u8)1;
    return 1;
}

