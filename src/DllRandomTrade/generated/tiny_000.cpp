// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllRandomTrade/Unk_f_DllRandomTrade_00000E30_Arg0.h"
#include "DllRandomTrade/Unk_f_DllRandomTrade_00001D70_Arg0.h"
#include "DllRandomTrade/Unk_f_DllRandomTrade_00002D18_Arg0.h"
#include "DllRandomTrade/Unk_f_DllRandomTrade_0000437C_Arg0.h"
#include "DllRandomTrade/Unk_f_DllRandomTrade_00000E44_Arg0.h"
#include "DllRandomTrade/Unk_f_DllRandomTrade_00000E58_Arg0.h"
#include "DllRandomTrade/Unk_f_DllRandomTrade_0000359C_Arg0.h"

u32 f_DllRandomTrade_00000188();
u8 *f_DllRandomTrade_00001E54(u8 *, u8);
u32 f_DllRandomTrade_00001D78(u32);
u32 f_DllRandomTrade_000002D0(u32);
u32 f_DllRandomTrade_00000470();
u32 f_DllRandomTrade_000007A8(u32, u32);
u32 f_DllRandomTrade_00000190(u32);

//! DllRandomTrade:0x00000910 f_DllRandomTrade_00000910
void f_DllRandomTrade_00000910()
{
}

//! DllRandomTrade:0x00000914 f_DllRandomTrade_00000914
void f_DllRandomTrade_00000914()
{
}

//! DllRandomTrade:0x00000918 f_DllRandomTrade_00000918
void f_DllRandomTrade_00000918()
{
}

//! DllRandomTrade:0x0000091C f_DllRandomTrade_0000091C
void f_DllRandomTrade_0000091C()
{
}

//! DllRandomTrade:0x00000920 f_DllRandomTrade_00000920
void f_DllRandomTrade_00000920()
{
}

//! DllRandomTrade:0x00000990 f_DllRandomTrade_00000990
void f_DllRandomTrade_00000990()
{
}

//! DllRandomTrade:0x00000994 f_DllRandomTrade_00000994
void f_DllRandomTrade_00000994()
{
    f_DllRandomTrade_00000188();
}

//! DllRandomTrade:0x00000998 f_DllRandomTrade_00000998
void f_DllRandomTrade_00000998()
{
}

//! DllRandomTrade:0x00000E30 f_DllRandomTrade_00000E30
bool f_DllRandomTrade_00000E30(Unk_f_DllRandomTrade_00000E30_Arg0 *a0)
{
    return (a0->m_C == 0x13);
}

//! DllRandomTrade:0x00000E44 f_DllRandomTrade_00000E44
u8 *f_DllRandomTrade_00000E44(Unk_f_DllRandomTrade_00000E44_Arg0 *a0)
{
    if (a0->m_12B == 0) {
        return (u8 *)a0;
    }
    return f_DllRandomTrade_00001E54((u8 *)a0, a0->m_12B);
}

//! DllRandomTrade:0x00000E58 f_DllRandomTrade_00000E58
u32 f_DllRandomTrade_00000E58(Unk_f_DllRandomTrade_00000E58_Arg0 *a0)
{
    a0->m_C = 0x15;
    a0->m_12B = (u8)1;
    return 1;
}

//! DllRandomTrade:0x00001D70 f_DllRandomTrade_00001D70
void f_DllRandomTrade_00001D70(Unk_f_DllRandomTrade_00001D70_Arg0 *a0)
{
    f_DllRandomTrade_00001D78(a0->m_4);
}

//! DllRandomTrade:0x00002D18 f_DllRandomTrade_00002D18
u32 f_DllRandomTrade_00002D18(Unk_f_DllRandomTrade_00002D18_Arg0 *a0)
{
    u32 v0 = f_DllRandomTrade_000002D0(a0->m_10A4);
    return (v0 ^ 1);
}

//! DllRandomTrade:0x0000359C f_DllRandomTrade_0000359C
u32 f_DllRandomTrade_0000359C(Unk_f_DllRandomTrade_0000359C_Arg0 *a0, u32 a1, u32 a2)
{
    u32 v0 = f_DllRandomTrade_00000470();
    f_DllRandomTrade_000007A8(v0, a2);
    a0->m_4->m_128 = (u8)1;
    return 1;
}

//! DllRandomTrade:0x0000437C f_DllRandomTrade_0000437C
u32 f_DllRandomTrade_0000437C(Unk_f_DllRandomTrade_0000437C_Arg0 *a0)
{
    a0->m_75C = 0;
    f_DllRandomTrade_00000190((u32)0x100B2);
    return 1;
}

