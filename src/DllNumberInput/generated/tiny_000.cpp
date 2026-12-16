// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllNumberInput/Unk_f_DllNumberInput_000013D0_Arg0.h"

u32 f_DllNumberInput_00000B48(u8 *);

//! DllNumberInput:0x000013D0 f_DllNumberInput_000013D0
u32 f_DllNumberInput_000013D0(Unk_f_DllNumberInput_000013D0_Arg0 *a0)
{
    u32 v0 = f_DllNumberInput_00000B48((u8 *)a0);
    return (v0 != 0 ? a0->m_10 : 1);
}

//! DllNumberInput:0x00001A70 f_DllNumberInput_00001A70
void f_DllNumberInput_00001A70()
{
}

