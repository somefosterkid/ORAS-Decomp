// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllBox/Unk_f_DllBox_00000CB0_Arg0.h"

u32 f_DllBox_000001A0(u8 *);

//! DllBox:0x00000CB0 f_DllBox_00000CB0
u32 f_DllBox_00000CB0(Unk_f_DllBox_00000CB0_Arg0 *a0)
{
    u32 v0 = f_DllBox_000001A0((u8 *)a0);
    return (v0 != 0 ? a0->m_44 : 2);
}

