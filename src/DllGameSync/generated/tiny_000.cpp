// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllGameSync/Unk_f_DllGameSync_00000FA8_Arg0.h"
#include "DllGameSync/Unk_f_DllGameSync_000011BC_Arg0.h"
#include "DllGameSync/Unk_f_DllGameSync_00001534_Arg0.h"
#include "DllGameSync/Unk_f_DllGameSync_00001D10_Arg0.h"
#include "DllGameSync/Unk_f_DllGameSync_00001DA8_Arg0.h"
#include "DllGameSync/Unk_f_DllGameSync_00002CEC_Arg0.h"
#include "DllGameSync/Unk_f_DllGameSync_00002CF8_Arg0.h"
#include "DllGameSync/Unk_f_DllGameSync_00002FA8_Arg0.h"
#include "DllGameSync/Unk_f_DllGameSync_00003E6C_Arg0.h"
#include "DllGameSync/Unk_f_DllGameSync_00003E78_Arg0.h"

u32 f_DllGameSync_00000B24(u8 *);
u32 f_DllGameSync_00001A30(u8 *);
u32 f_DllGameSync_000001E8();
u32 f_DllGameSync_00000338(u32, u32);
u32 f_DllGameSync_00000190(u32, u32, u32, u32);
u32 f_DllGameSync_000004B0(u32, u32, u32, u32);

//! DllGameSync:0x000005D0 f_DllGameSync_000005D0
void f_DllGameSync_000005D0()
{
}

//! DllGameSync:0x000005D4 f_DllGameSync_000005D4
void f_DllGameSync_000005D4()
{
}

//! DllGameSync:0x000005D8 f_DllGameSync_000005D8
void f_DllGameSync_000005D8()
{
}

//! DllGameSync:0x000005DC f_DllGameSync_000005DC
void f_DllGameSync_000005DC()
{
}

//! DllGameSync:0x0000064C f_DllGameSync_0000064C
void f_DllGameSync_0000064C()
{
}

//! DllGameSync:0x00000650 f_DllGameSync_00000650
void f_DllGameSync_00000650()
{
}

//! DllGameSync:0x00000654 f_DllGameSync_00000654
void f_DllGameSync_00000654()
{
}

//! DllGameSync:0x00000658 f_DllGameSync_00000658
void f_DllGameSync_00000658()
{
}

//! DllGameSync:0x0000065C f_DllGameSync_0000065C
void f_DllGameSync_0000065C()
{
}

//! DllGameSync:0x00000660 f_DllGameSync_00000660
void f_DllGameSync_00000660()
{
}

//! DllGameSync:0x00000664 f_DllGameSync_00000664
void f_DllGameSync_00000664()
{
}

//! DllGameSync:0x00000668 f_DllGameSync_00000668
void f_DllGameSync_00000668()
{
}

//! DllGameSync:0x00000B1C f_DllGameSync_00000B1C
void f_DllGameSync_00000B1C(u8 *a0)
{
    f_DllGameSync_00000B24((a0 - 32));
}

//! DllGameSync:0x00000FA8 f_DllGameSync_00000FA8
u32 f_DllGameSync_00000FA8(Unk_f_DllGameSync_00000FA8_Arg0 *a0)
{
    return (a0->m_bc == 2 ? a0->m_c8 : 8);
}

//! DllGameSync:0x000011BC f_DllGameSync_000011BC
u32 f_DllGameSync_000011BC(Unk_f_DllGameSync_000011BC_Arg0 *a0, u32 a1, u32 a2)
{
    if (a0->m_59 != 0x15) {
        return (a2 ^ 1);
    }
    if ((a2 | a0->m_bc) == 0) {
        a0->m_bc = (u8)1;
    }
    return (a2 ^ 1);
}

//! DllGameSync:0x00001534 f_DllGameSync_00001534
u32 f_DllGameSync_00001534(Unk_f_DllGameSync_00001534_Arg0 *a0)
{
    if (a0->m_c0 == 0) {
        return a0->m_bd;
    }
    return (a0->m_c0 == 1 ? a0->m_be : 0x14);
}

//! DllGameSync:0x00001A28 f_DllGameSync_00001A28
void f_DllGameSync_00001A28(u8 *a0)
{
    f_DllGameSync_00001A30((a0 - 32));
}

//! DllGameSync:0x00001D10 f_DllGameSync_00001D10
u32 f_DllGameSync_00001D10(Unk_f_DllGameSync_00001D10_Arg0 *a0, u32 a1, u32 a2, u32 a3)
{
    u32 v0 = f_DllGameSync_000001E8();
    f_DllGameSync_00000338(v0, a3);
    a0->m_e1 = (u8)4;
    a0->m_138 = 0xF;
    return 0xF;
}

//! DllGameSync:0x00001DA8 f_DllGameSync_00001DA8
u32 f_DllGameSync_00001DA8(Unk_f_DllGameSync_00001DA8_Arg0 *a0)
{
    if (a0->m_bc == 1) {
        f_DllGameSync_00000190((u32)0x60001, (u32)0, (u32)0xFFFFFFFF, (u32)0);
        a0->m_d8 = (u8)1;
        return 0xC;
    }
    return (a0->m_bc == 2 ? 7 : 0xB);
}

//! DllGameSync:0x00002CEC f_DllGameSync_00002CEC
void f_DllGameSync_00002CEC(Unk_f_DllGameSync_00002CEC_Arg0 *a0)
{
    a0->m_104 = (u8)1;
}

//! DllGameSync:0x00002CF8 f_DllGameSync_00002CF8
void f_DllGameSync_00002CF8(Unk_f_DllGameSync_00002CF8_Arg0 *a0)
{
    a0->m_e1 = (u8)2;
}

//! DllGameSync:0x00002D04 f_DllGameSync_00002D04
void f_DllGameSync_00002D04()
{
}

//! DllGameSync:0x00002FA8 f_DllGameSync_00002FA8
u32 f_DllGameSync_00002FA8(Unk_f_DllGameSync_00002FA8_Arg0 *a0)
{
    f_DllGameSync_000004B0((u32)2, (u32)0, (u32)8, (u32)0);
    a0->m_58 = (u8)1;
    return 0x17;
}

//! DllGameSync:0x00003C64 f_DllGameSync_00003C64
void f_DllGameSync_00003C64()
{
}

//! DllGameSync:0x00003E6C f_DllGameSync_00003E6C
void f_DllGameSync_00003E6C(Unk_f_DllGameSync_00003E6C_Arg0 *a0)
{
    a0->m_e0 = (u8)1;
}

//! DllGameSync:0x00003E78 f_DllGameSync_00003E78
void f_DllGameSync_00003E78(Unk_f_DllGameSync_00003E78_Arg0 *a0)
{
    a0->m_bd = (u8)2;
}

