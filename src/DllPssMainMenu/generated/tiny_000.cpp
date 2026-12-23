// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllPssMainMenu/Unk_f_DllPssMainMenu_00001A64_Arg0.h"
#include "DllPssMainMenu/Unk_f_DllPssMainMenu_00000940_Arg0.h"
#include "DllPssMainMenu/Unk_f_DllPssMainMenu_00001574_Arg0.h"
#include "DllPssMainMenu/Unk_f_DllPssMainMenu_00001A58_Arg0.h"
#include "DllPssMainMenu/Unk_f_DllPssMainMenu_000020B4_Arg0.h"
#include "DllPssMainMenu/Unk_f_DllPssMainMenu_0000236C_Arg0.h"

u32 f_DllPssMainMenu_000001C8(u32, u32);
u32 f_DllPssMainMenu_000001E8(u32, u32);
u32 f_DllPssMainMenu_000002F8(u32, u32, u32, u8);
u32 f_DllPssMainMenu_00001810(u8 *);
u32 f_DllPssMainMenu_00000358(u32, u32, u32);
u32 f_DllPssMainMenu_00000358(void *, u32, u32);
u32 f_DllPssMainMenu_000003F8(u32);

//! DllPssMainMenu:0x00000438 f_DllPssMainMenu_00000438
void f_DllPssMainMenu_00000438()
{
}

//! DllPssMainMenu:0x0000043C f_DllPssMainMenu_0000043C
void f_DllPssMainMenu_0000043C()
{
}

//! DllPssMainMenu:0x00000940 f_DllPssMainMenu_00000940
u32 f_DllPssMainMenu_00000940(Unk_f_DllPssMainMenu_00000940_Arg0 *a0)
{
    a0->m_20->m_d = (u8)3;
    a0->m_25 = (u8)1;
    a0->m_26 = (u8)0;
    f_DllPssMainMenu_000001C8(a0->m_4, (u32)0);
    u32 v4 = f_DllPssMainMenu_000001E8(a0->m_b4, (u32)2);
    a0->m_27 = (u8)1;
    return v4;
}

//! DllPssMainMenu:0x00001574 f_DllPssMainMenu_00001574
u32 f_DllPssMainMenu_00001574(Unk_f_DllPssMainMenu_00001574_Arg0 *a0, u32 a1, u32 a2)
{
    if (a0->m_7c != 0) {
        return 0;
    }
    return f_DllPssMainMenu_000002F8(a0->m_78, a1, a2, a0->m_7c);
}

//! DllPssMainMenu:0x00001808 f_DllPssMainMenu_00001808
void f_DllPssMainMenu_00001808(u8 *a0)
{
    f_DllPssMainMenu_00001810((a0 - 116));
}

//! DllPssMainMenu:0x00001A58 f_DllPssMainMenu_00001A58
void f_DllPssMainMenu_00001A58(Unk_f_DllPssMainMenu_00001A58_Arg0 *a0)
{
    a0->m_7c = (u8)1;
}

//! DllPssMainMenu:0x00001A64 f_DllPssMainMenu_00001A64
void f_DllPssMainMenu_00001A64(Unk_f_DllPssMainMenu_00001A64_Arg0 *a0)
{
    f_DllPssMainMenu_00000358(a0->m_5c, a0->m_58, (u32)0);
}

//! DllPssMainMenu:0x00002018 f_DllPssMainMenu_00002018
u32 f_DllPssMainMenu_00002018(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        f_DllPssMainMenu_000003F8(*(u32 *)(a0 + 32));
        return 1;
    }
    ((*(u32 (**)(u32))(*(u8 **)(*(u8 **)(a0 + 36)) + 56)))(*(u32 *)(a0 + 36));
    *(u32 *)(a0 + 36) = 0;
    f_DllPssMainMenu_000003F8(*(u32 *)(a0 + 32));
    return 1;
}

//! DllPssMainMenu:0x000020B4 f_DllPssMainMenu_000020B4
u32 f_DllPssMainMenu_000020B4(Unk_f_DllPssMainMenu_000020B4_Arg0 *a0, u32 a1)
{
    if (a0->m_24 != 0) {
        a0->m_24->m_28 = a1;
    }
    return 1;
}

//! DllPssMainMenu:0x00002218 f_DllPssMainMenu_00002218
void f_DllPssMainMenu_00002218()
{
}

//! DllPssMainMenu:0x0000221C f_DllPssMainMenu_0000221C
void f_DllPssMainMenu_0000221C()
{
}

//! DllPssMainMenu:0x0000236C f_DllPssMainMenu_0000236C
void f_DllPssMainMenu_0000236C(Unk_f_DllPssMainMenu_0000236C_Arg0 *a0)
{
    a0->m_8 = (u8)1;
}

