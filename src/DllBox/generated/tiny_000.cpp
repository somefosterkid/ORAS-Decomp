// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllBox/Unk_f_DllBox_000106AC_Arg0.h"
#include "DllBox/Unk_f_DllBox_0001F550_Arg0.h"
#include "DllBox/Unk_f_DllBox_00004778_Arg0.h"

u32 f_DllBox_000102D8(u8 *, u32);
u32 f_DllBox_00010390(u8 *, u32);
u32 f_DllBox_0001046C(u8 *, u32);
u32 f_DllBox_000002B8(u32, u32, u32);
u32 f_DllBox_00000360(u32);
u32 f_DllBox_000009E8(u8 *);
u32 f_DllBox_000009F0(u8 *);
u32 f_DllBox_000009F8();

//! DllBox:0x00000A18 f_DllBox_00000A18
void f_DllBox_00000A18()
{
}

//! DllBox:0x00000A24 f_DllBox_00000A24
void f_DllBox_00000A24()
{
}

//! DllBox:0x00000A28 f_DllBox_00000A28
void f_DllBox_00000A28()
{
}

//! DllBox:0x00004778 f_DllBox_00004778
u32 f_DllBox_00004778(Unk_f_DllBox_00004778_Arg0 *a0)
{
    if (a0->m_4->m_24 == 2) {
        f_DllBox_000102D8((u8 *)a0, (u32)0x8D);
        return 0x22;
    }
    if (a0->m_4->m_24 == 1) {
        f_DllBox_00010390((u8 *)a0, (u32)0x8D);
        return 0x1A;
    }
    f_DllBox_0001046C((u8 *)a0, (u32)0x8D);
    return 0xA;
}

//! DllBox:0x000106AC f_DllBox_000106AC
u32 f_DllBox_000106AC(Unk_f_DllBox_000106AC_Arg0 *a0)
{
    u32 v0 = f_DllBox_000002B8(a0->m_10, (u32)0x10, (u32)0);
    if (v0 != 0) {
        return 1;
    }
    u32 v1 = f_DllBox_000002B8(a0->m_10, (u32)0x20, (u32)0);
    if (v1 != 0) {
        return 1;
    }
    u32 v2 = f_DllBox_00000360(a0->m_14);
    if (v2 == 0) {
        return v2;
    }
    return 1;
}

//! DllBox:0x00018290 f_DllBox_00018290
void f_DllBox_00018290()
{
}

//! DllBox:0x000194F8 f_DllBox_000194F8
void f_DllBox_000194F8()
{
}

//! DllBox:0x0001F550 f_DllBox_0001F550
u32 f_DllBox_0001F550(Unk_f_DllBox_0001F550_Arg0 *a0)
{
    a0->m_88 = 0;
    f_DllBox_000009E8((u8 *)a0);
    u32 v2 = f_DllBox_000009F0((u8 *)a0);
    if (v2 == 0) {
        return v2;
    }
    if (a0->m_88 == 0) {
        a0->m_88 = 1;
    }
    return (a0->m_88 == 0 ? 1 : a0->m_88);
}

//! DllBox:0x0001F59C f_DllBox_0001F59C
void f_DllBox_0001F59C()
{
    f_DllBox_000009F8();
}

//! DllBox:0x0001F5A0 f_DllBox_0001F5A0
void f_DllBox_0001F5A0()
{
}

//! DllBox:0x0001F5A4 f_DllBox_0001F5A4
void f_DllBox_0001F5A4()
{
}

