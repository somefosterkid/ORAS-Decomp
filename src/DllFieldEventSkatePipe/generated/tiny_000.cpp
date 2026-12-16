// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllFieldEventSkatePipe/Unk_f_DllFieldEventSkatePipe_0000118C_Arg0.h"
#include "DllFieldEventSkatePipe/Unk_f_DllFieldEventSkatePipe_0000068C_Arg0.h"
#include "DllFieldEventSkatePipe/Unk_f_DllFieldEventSkatePipe_000006C0_Arg0.h"
#include "DllFieldEventSkatePipe/Unk_f_DllFieldEventSkatePipe_00001024_Arg0.h"
#include "DllFieldEventSkatePipe/Unk_f_DllFieldEventSkatePipe_00001164_Arg0.h"
#include "DllFieldEventSkatePipe/Unk_f_DllFieldEventSkatePipe_000012C0_Arg0.h"
#include "DllFieldEventSkatePipe/Unk_f_DllFieldEventSkatePipe_000012C0_Arg1.h"
#include "DllFieldEventSkatePipe/Unk_f_DllFieldEventSkatePipe_000014AC_Arg0.h"
#include "DllFieldEventSkatePipe/Unk_f_DllFieldEventSkatePipe_00001784_Arg0.h"
#include "DllFieldEventSkatePipe/Unk_f_DllFieldEventSkatePipe_00001430_Arg0.h"
#include "DllFieldEventSkatePipe/Unk_f_DllFieldEventSkatePipe_00001144_Arg0.h"

u32 f_DllFieldEventSkatePipe_00000210(u32, u32, u32);
u32 f_DllFieldEventSkatePipe_00000218(u32, u32, u32);
u32 f_DllFieldEventSkatePipe_00000180(u32);
u32 f_DllFieldEventSkatePipe_00000220(u32, u32, u32, u32);
u32 f_DllFieldEventSkatePipe_00000228();
u32 f_DllFieldEventSkatePipe_000002E8(u32);
u32 f_DllFieldEventSkatePipe_000002F8(u32, u32);
u32 f_DllFieldEventSkatePipe_00000300(u32, u32);
u32 f_DllFieldEventSkatePipe_00000308(u32, u32);
u32 f_DllFieldEventSkatePipe_00000310(u32, u32);
u32 f_DllFieldEventSkatePipe_00000188(u32);
u32 f_DllFieldEventSkatePipe_00000318(u32, u32, u32);

//! DllFieldEventSkatePipe:0x0000068C f_DllFieldEventSkatePipe_0000068C
u32 f_DllFieldEventSkatePipe_0000068C(Unk_f_DllFieldEventSkatePipe_0000068C_Arg0 *a0)
{
    f_DllFieldEventSkatePipe_00000210((u32)0xA0133, (u32)0, (u32)0xFFFFFFFF);
    f_DllFieldEventSkatePipe_00000218(a0->m_20, (u32)2, (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x000006C0 f_DllFieldEventSkatePipe_000006C0
u32 f_DllFieldEventSkatePipe_000006C0(Unk_f_DllFieldEventSkatePipe_000006C0_Arg0 *a0)
{
    u32 v0 = f_DllFieldEventSkatePipe_00000180(a0->m_20);
    if (v0 == 0) {
        return v0;
    }
    f_DllFieldEventSkatePipe_00000218(a0->m_20, (u32)2, (u32)1);
    f_DllFieldEventSkatePipe_00000220((u32)0xA0133, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x00000718 f_DllFieldEventSkatePipe_00000718
void f_DllFieldEventSkatePipe_00000718()
{
    f_DllFieldEventSkatePipe_00000228();
}

//! DllFieldEventSkatePipe:0x00000DBC f_DllFieldEventSkatePipe_00000DBC
void f_DllFieldEventSkatePipe_00000DBC()
{
    f_DllFieldEventSkatePipe_00000228();
}

//! DllFieldEventSkatePipe:0x00001024 f_DllFieldEventSkatePipe_00001024
u32 f_DllFieldEventSkatePipe_00001024(Unk_f_DllFieldEventSkatePipe_00001024_Arg0 *a0)
{
    f_DllFieldEventSkatePipe_00000210((u32)0xA00A6, (u32)0, (u32)0xFFFFFFFF);
    f_DllFieldEventSkatePipe_000002E8(a0->m_20);
    f_DllFieldEventSkatePipe_00000218(a0->m_20, (u32)2, (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x00001138 f_DllFieldEventSkatePipe_00001138
void f_DllFieldEventSkatePipe_00001138()
{
    f_DllFieldEventSkatePipe_00000228();
}

//! DllFieldEventSkatePipe:0x00001144 f_DllFieldEventSkatePipe_00001144
void f_DllFieldEventSkatePipe_00001144(Unk_f_DllFieldEventSkatePipe_00001144_Arg0 *a0)
{
    u32 v0 = f_DllFieldEventSkatePipe_00000180(a0->m_20);
    if (v0 != 0) {
        a0->m_2f = (u8)1;
    }
}

//! DllFieldEventSkatePipe:0x00001164 f_DllFieldEventSkatePipe_00001164
u32 f_DllFieldEventSkatePipe_00001164(Unk_f_DllFieldEventSkatePipe_00001164_Arg0 *a0)
{
    f_DllFieldEventSkatePipe_000002F8(a0->m_20, (u32)0x800);
    f_DllFieldEventSkatePipe_00000300(a0->m_20, (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x0000118C f_DllFieldEventSkatePipe_0000118C
u32 f_DllFieldEventSkatePipe_0000118C(Unk_f_DllFieldEventSkatePipe_0000118C_Arg0 *a0)
{
    ((u32 (*)(u8 *, u32, u32))(*(void ***)a0->m_1c)[3])(a0->m_1c, (u32)0, (u32)0);
    u32 v1 = f_DllFieldEventSkatePipe_00000180(a0->m_20);
    if (v1 == 0) {
        return v1;
    }
    f_DllFieldEventSkatePipe_00000308(a0->m_20, a0->m_30);
    f_DllFieldEventSkatePipe_00000310(a0->m_20, (u32)0x800);
    u32 v4 = f_DllFieldEventSkatePipe_00000188(a0->m_20);
    f_DllFieldEventSkatePipe_00000318(a0->m_20, (u32)0x25, v4);
    return 1;
}

//! DllFieldEventSkatePipe:0x00001238 f_DllFieldEventSkatePipe_00001238
void f_DllFieldEventSkatePipe_00001238()
{
    f_DllFieldEventSkatePipe_00000228();
}

//! DllFieldEventSkatePipe:0x000012BC f_DllFieldEventSkatePipe_000012BC
void f_DllFieldEventSkatePipe_000012BC()
{
}

//! DllFieldEventSkatePipe:0x000012C0 f_DllFieldEventSkatePipe_000012C0
void f_DllFieldEventSkatePipe_000012C0(Unk_f_DllFieldEventSkatePipe_000012C0_Arg0 *a0, Unk_f_DllFieldEventSkatePipe_000012C0_Arg1 *a1)
{
    a0->m_24 = (u32)(a1->m_1c + 288);
}

//! DllFieldEventSkatePipe:0x00001430 f_DllFieldEventSkatePipe_00001430
void f_DllFieldEventSkatePipe_00001430(Unk_f_DllFieldEventSkatePipe_00001430_Arg0 *a0)
{
    u32 v0 = f_DllFieldEventSkatePipe_00000180(a0->m_20);
    if (v0 == 0) {
        return;
    }
    if (a0->m_32 >= 2) {
        a0->m_2f = (u8)1;
    }
    if (a0->m_32 >= 2) {
        return;
    }
    f_DllFieldEventSkatePipe_000002F8(a0->m_20, (u32)0x800);
    f_DllFieldEventSkatePipe_00000300(a0->m_20, (u32)0);
    f_DllFieldEventSkatePipe_00000310(a0->m_20, (u32)0x800);
    u32 v5 = f_DllFieldEventSkatePipe_00000188(a0->m_20);
    f_DllFieldEventSkatePipe_00000318(a0->m_20, (u32)0x62, v5);
    a0->m_32 = (u16)(a0->m_32 + 1);
}

//! DllFieldEventSkatePipe:0x000014AC f_DllFieldEventSkatePipe_000014AC
u32 f_DllFieldEventSkatePipe_000014AC(Unk_f_DllFieldEventSkatePipe_000014AC_Arg0 *a0)
{
    f_DllFieldEventSkatePipe_000002F8(a0->m_20, (u32)0x800);
    f_DllFieldEventSkatePipe_00000300(a0->m_20, (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x000015A4 f_DllFieldEventSkatePipe_000015A4
void f_DllFieldEventSkatePipe_000015A4()
{
    f_DllFieldEventSkatePipe_00000228();
}

//! DllFieldEventSkatePipe:0x00001784 f_DllFieldEventSkatePipe_00001784
u32 f_DllFieldEventSkatePipe_00001784(Unk_f_DllFieldEventSkatePipe_00001784_Arg0 *a0)
{
    f_DllFieldEventSkatePipe_00000210((u32)0xA00A6, (u32)0, (u32)0xFFFFFFFF);
    f_DllFieldEventSkatePipe_000002E8(a0->m_20);
    f_DllFieldEventSkatePipe_00000218(a0->m_20, (u32)2, (u32)0);
    return 1;
}

//! DllFieldEventSkatePipe:0x000018AC f_DllFieldEventSkatePipe_000018AC
void f_DllFieldEventSkatePipe_000018AC()
{
    f_DllFieldEventSkatePipe_00000228();
}

