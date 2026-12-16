// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllPssPlaySelect/Unk_f_DllPssPlaySelect_00000D44_Arg0.h"
#include "DllPssPlaySelect/Unk_f_DllPssPlaySelect_000007C4_Arg0.h"
#include "DllPssPlaySelect/Unk_f_DllPssPlaySelect_000004CC_Arg0.h"

u32 f_DllPssPlaySelect_00000610(u8 *);
u32 f_DllPssPlaySelect_00000200(u32, u32, u32);
u32 f_DllPssPlaySelect_00000208();
u32 f_DllPssPlaySelect_000002A0(u32);

//! DllPssPlaySelect:0x000002D8 f_DllPssPlaySelect_000002D8
void f_DllPssPlaySelect_000002D8()
{
}

//! DllPssPlaySelect:0x000002DC f_DllPssPlaySelect_000002DC
void f_DllPssPlaySelect_000002DC()
{
}

//! DllPssPlaySelect:0x000002E0 f_DllPssPlaySelect_000002E0
void f_DllPssPlaySelect_000002E0()
{
}

//! DllPssPlaySelect:0x000004CC f_DllPssPlaySelect_000004CC
u32 f_DllPssPlaySelect_000004CC(Unk_f_DllPssPlaySelect_000004CC_Arg0 *a0, u32 a1, u8 a2)
{
    a0->m_7e = a2;
    return 1;
}

//! DllPssPlaySelect:0x00000608 f_DllPssPlaySelect_00000608
void f_DllPssPlaySelect_00000608(u8 *a0)
{
    f_DllPssPlaySelect_00000610((a0 - 116));
}

//! DllPssPlaySelect:0x000007C4 f_DllPssPlaySelect_000007C4
void f_DllPssPlaySelect_000007C4(Unk_f_DllPssPlaySelect_000007C4_Arg0 *a0)
{
    f_DllPssPlaySelect_00000200(a0->m_5c, a0->m_58, (u32)0);
}

//! DllPssPlaySelect:0x000007D4 f_DllPssPlaySelect_000007D4
void f_DllPssPlaySelect_000007D4()
{
    f_DllPssPlaySelect_00000208();
}

//! DllPssPlaySelect:0x00000D44 f_DllPssPlaySelect_00000D44
u32 f_DllPssPlaySelect_00000D44(Unk_f_DllPssPlaySelect_00000D44_Arg0 *a0)
{
    if (a0->m_24 == 0) {
        f_DllPssPlaySelect_000002A0(a0->m_20);
        return 1;
    }
    ((u32 (*)(u8 *))(*(void ***)a0->m_24)[7])(a0->m_24);
    f_DllPssPlaySelect_000002A0(a0->m_20);
    return 1;
}

//! DllPssPlaySelect:0x00000E98 f_DllPssPlaySelect_00000E98
void f_DllPssPlaySelect_00000E98()
{
}

//! DllPssPlaySelect:0x00000E9C f_DllPssPlaySelect_00000E9C
void f_DllPssPlaySelect_00000E9C()
{
}

