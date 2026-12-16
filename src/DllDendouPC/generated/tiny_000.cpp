// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllDendouPC/Unk_f_DllDendouPC_00002F84_Arg0.h"

u32 f_DllDendouPC_00002088(u32);
u32 f_DllDendouPC_000005D0(u8 *);
u32 f_DllDendouPC_000005D8(u8 *);
u32 f_DllDendouPC_000005E0();

//! DllDendouPC:0x00000638 f_DllDendouPC_00000638
void f_DllDendouPC_00000638()
{
}

//! DllDendouPC:0x00000644 f_DllDendouPC_00000644
void f_DllDendouPC_00000644()
{
}

//! DllDendouPC:0x00000648 f_DllDendouPC_00000648
void f_DllDendouPC_00000648()
{
}

//! DllDendouPC:0x0000064C f_DllDendouPC_0000064C
void f_DllDendouPC_0000064C()
{
}

//! DllDendouPC:0x00002DBC f_DllDendouPC_00002DBC
u32 f_DllDendouPC_00002DBC(u8 *a0)
{
    if (*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 40) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(a0 + 36) + 40);
    }
    return f_DllDendouPC_00002088(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 40)));
}

//! DllDendouPC:0x00002F84 f_DllDendouPC_00002F84
u32 f_DllDendouPC_00002F84(Unk_f_DllDendouPC_00002F84_Arg0 *a0)
{
    a0->m_88 = 0;
    f_DllDendouPC_000005D0((u8 *)a0);
    u32 v2 = f_DllDendouPC_000005D8((u8 *)a0);
    if (v2 == 0) {
        return v2;
    }
    if (a0->m_88 == 0) {
        a0->m_88 = 1;
    }
    return (a0->m_88 == 0 ? 1 : a0->m_88);
}

//! DllDendouPC:0x00002FD0 f_DllDendouPC_00002FD0
void f_DllDendouPC_00002FD0()
{
    f_DllDendouPC_000005E0();
}

//! DllDendouPC:0x0000322C f_DllDendouPC_0000322C
void f_DllDendouPC_0000322C()
{
}

