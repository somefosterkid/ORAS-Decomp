// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllField/Unk_f_DllField_000E8CE4_Arg0.h"

u32 f_DllField_000029C0(u32);

//! DllField:0x000E8CE4 f_DllField_000E8CE4
u32 f_DllField_000E8CE4(Unk_f_DllField_000E8CE4_Arg0 *a0)
{
    u32 v0 = f_DllField_000029C0(a0->m_C);
    return (v0 != 0 ? 1 : v0);
}

