// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllSparring/Unk_f_DllSparring_00001A68_Arg0.h"

u32 f_DllSparring_00000278(u8 *);

//! DllSparring:0x00001A68 f_DllSparring_00001A68
u32 f_DllSparring_00001A68(Unk_f_DllSparring_00001A68_Arg0 *a0)
{
    u32 v0 = f_DllSparring_00000278((u8 *)a0);
    return (v0 != 0 ? a0->m_C : 4);
}

