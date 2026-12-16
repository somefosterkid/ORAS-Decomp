// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllEshop/Unk_f_DllEshop_00000930_Var0.h"
#include "DllEshop/Unk_f_DllEshop_00000974_Arg0.h"
#include "DllEshop/Unk_f_DllEshop_00000C38_Arg0.h"
#include "DllEshop/Unk_f_DllEshop_00001B50_Arg0.h"

u8 *f_DllEshop_000001F0();
u32 f_DllEshop_000001F8(u32);
u32 f_DllEshop_00000348(u8 *);
u32 f_DllEshop_00000238(u32);
u32 f_DllEshop_00000370(u32, u32, u32, u32);

//! DllEshop:0x00000548 f_DllEshop_00000548
void f_DllEshop_00000548()
{
}

//! DllEshop:0x0000054C f_DllEshop_0000054C
void f_DllEshop_0000054C()
{
}

//! DllEshop:0x00000550 f_DllEshop_00000550
void f_DllEshop_00000550()
{
}

//! DllEshop:0x00000554 f_DllEshop_00000554
void f_DllEshop_00000554()
{
}

//! DllEshop:0x00000558 f_DllEshop_00000558
void f_DllEshop_00000558()
{
}

//! DllEshop:0x00000930 f_DllEshop_00000930
u32 f_DllEshop_00000930()
{
    Unk_f_DllEshop_00000930_Var0 *v0 = (Unk_f_DllEshop_00000930_Var0 *)f_DllEshop_000001F0();
    u32 v1 = f_DllEshop_000001F8(v0->m_1C);
    if (v1 == 0) {
        return 4;
    }
    return (v1 != 1 ? 0x16 : 2);
}

//! DllEshop:0x00000974 f_DllEshop_00000974
u32 f_DllEshop_00000974(Unk_f_DllEshop_00000974_Arg0 *a0)
{
    if (a0->m_C0 == 0) {
        a0->m_E4 = (u8)1;
        return 1;
    }
    if (a0->m_C0 == 1) {
        return 0x16;
    }
    if (a0->m_C0 != 2) {
        return 0;
    }
    a0->m_C4 = 0x1A;
    a0->m_C8 = (u8)0;
    return 0x14;
}

//! DllEshop:0x00000C38 f_DllEshop_00000C38
u32 f_DllEshop_00000C38(Unk_f_DllEshop_00000C38_Arg0 *a0)
{
    if (a0->m_C0 == 0) {
        return a0->m_B9;
    }
    return (a0->m_C0 == 1 ? a0->m_BA : 0x13);
}

//! DllEshop:0x00001A44 f_DllEshop_00001A44
void f_DllEshop_00001A44()
{
}

//! DllEshop:0x00001A48 f_DllEshop_00001A48
u32 f_DllEshop_00001A48(u8 *a0)
{
    if (*(u32 *)(a0 + 64) == 0) {
        f_DllEshop_00000348((a0 + 40));
        f_DllEshop_00000238((u32)0xA);
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 64)) + 24)))(*(u32 *)(a0 + 64));
    *(u32 *)(a0 + 64) = 0;
    f_DllEshop_00000348((a0 + 40));
    f_DllEshop_00000238((u32)0xA);
    return 1;
}

//! DllEshop:0x00001B50 f_DllEshop_00001B50
u32 f_DllEshop_00001B50(Unk_f_DllEshop_00001B50_Arg0 *a0)
{
    f_DllEshop_00000370((u32)2, (u32)0, (u32)8, (u32)0);
    a0->m_58 = (u8)1;
    return 0x16;
}

//! DllEshop:0x00002820 f_DllEshop_00002820
void f_DllEshop_00002820()
{
}

