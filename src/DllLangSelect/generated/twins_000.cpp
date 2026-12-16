// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "DllLangSelect/Unk_f_DllLangSelect_000005B8_Arg0.h"

u32 f_DllLangSelect_000001B0(u8 *);

//! DllLangSelect:0x000005B8 f_DllLangSelect_000005B8
u32 f_DllLangSelect_000005B8(Unk_f_DllLangSelect_000005B8_Arg0 *a0)
{
    u32 v0 = f_DllLangSelect_000001B0((u8 *)a0);
    return (v0 != 0 ? a0->m_14 : 2);
}

