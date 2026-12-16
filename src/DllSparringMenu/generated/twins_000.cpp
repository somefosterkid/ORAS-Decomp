// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllSparringMenu/Unk_f_DllSparringMenu_00001600_Arg0.h"

u32 f_DllSparringMenu_00000308(u8 *);

//! DllSparringMenu:0x00001600 f_DllSparringMenu_00001600
u32 f_DllSparringMenu_00001600(Unk_f_DllSparringMenu_00001600_Arg0 *a0)
{
    u32 v0 = f_DllSparringMenu_00000308((u8 *)a0);
    return (v0 != 0 ? a0->m_24 : 2);
}

