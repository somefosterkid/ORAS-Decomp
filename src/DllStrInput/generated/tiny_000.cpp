// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllStrInput/Unk_f_DllStrInput_000069D0_Arg0.h"

u32 f_DllStrInput_00006294(u32);

//! DllStrInput:0x00006284 f_DllStrInput_00006284
u32 f_DllStrInput_00006284(u32 a0)
{
    f_DllStrInput_00006294(a0);
    return 1;
}

//! DllStrInput:0x00006958 f_DllStrInput_00006958
void f_DllStrInput_00006958()
{
}

//! DllStrInput:0x000069D0 f_DllStrInput_000069D0
u32 f_DllStrInput_000069D0(Unk_f_DllStrInput_000069D0_Arg0 *a0)
{
    return (a0->m_28->m_10 != 0 ? 1 : 0);
}

