// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllPCMenu/Unk_f_DllPCMenu_000006DC_Arg0.h"

u32 f_DllPCMenu_000001B8(u8 *);

//! DllPCMenu:0x000006DC f_DllPCMenu_000006DC
u32 f_DllPCMenu_000006DC(Unk_f_DllPCMenu_000006DC_Arg0 *a0)
{
    u32 v0 = f_DllPCMenu_000001B8((u8 *)a0);
    return (v0 != 0 ? a0->m_20 : 2);
}

