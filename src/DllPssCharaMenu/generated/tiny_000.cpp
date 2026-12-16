// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllPssCharaMenu/Unk_f_DllPssCharaMenu_00000B38_Arg0.h"
#include "DllPssCharaMenu/Unk_f_DllPssCharaMenu_00001174_Arg0.h"
#include "DllPssCharaMenu/Unk_f_DllPssCharaMenu_00002D84_Arg0.h"
#include "DllPssCharaMenu/Unk_f_DllPssCharaMenu_00003808_Arg0.h"

u32 f_DllPssCharaMenu_000017F8(u8 *);
u32 f_DllPssCharaMenu_00002914(u8 *);
u32 f_DllPssCharaMenu_00000638(u32);

//! DllPssCharaMenu:0x00000670 f_DllPssCharaMenu_00000670
void f_DllPssCharaMenu_00000670()
{
}

//! DllPssCharaMenu:0x00000674 f_DllPssCharaMenu_00000674
void f_DllPssCharaMenu_00000674()
{
}

//! DllPssCharaMenu:0x00000B38 f_DllPssCharaMenu_00000B38
void f_DllPssCharaMenu_00000B38(Unk_f_DllPssCharaMenu_00000B38_Arg0 *a0)
{
    a0->m_4->m_1c = (u8)2;
    a0->m_28 = (u8)1;
    a0->m_29 = (u8)0;
}

//! DllPssCharaMenu:0x00001174 f_DllPssCharaMenu_00001174
void f_DllPssCharaMenu_00001174(Unk_f_DllPssCharaMenu_00001174_Arg0 *a0)
{
    a0->m_4->m_1c = (u8)3;
    a0->m_28 = (u8)1;
}

//! DllPssCharaMenu:0x000017F0 f_DllPssCharaMenu_000017F0
void f_DllPssCharaMenu_000017F0(u8 *a0)
{
    f_DllPssCharaMenu_000017F8((a0 - 116));
}

//! DllPssCharaMenu:0x0000290C f_DllPssCharaMenu_0000290C
void f_DllPssCharaMenu_0000290C(u8 *a0)
{
    f_DllPssCharaMenu_00002914((a0 - 116));
}

//! DllPssCharaMenu:0x00002D84 f_DllPssCharaMenu_00002D84
void f_DllPssCharaMenu_00002D84(Unk_f_DllPssCharaMenu_00002D84_Arg0 *a0)
{
    a0->m_be = (u8)1;
}

//! DllPssCharaMenu:0x0000354C f_DllPssCharaMenu_0000354C
u32 f_DllPssCharaMenu_0000354C(u8 *a0)
{
    if (*(u32 *)(a0 + 36) == 0) {
        f_DllPssCharaMenu_00000638(*(u32 *)(a0 + 32));
        return 1;
    }
    ((u32 (*)(u32))(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36)) + 44)))(*(u32 *)(a0 + 36));
    *(u32 *)(a0 + 36) = 0;
    f_DllPssCharaMenu_00000638(*(u32 *)(a0 + 32));
    return 1;
}

//! DllPssCharaMenu:0x00003760 f_DllPssCharaMenu_00003760
void f_DllPssCharaMenu_00003760()
{
}

//! DllPssCharaMenu:0x00003764 f_DllPssCharaMenu_00003764
void f_DllPssCharaMenu_00003764()
{
}

//! DllPssCharaMenu:0x00003808 f_DllPssCharaMenu_00003808
void f_DllPssCharaMenu_00003808(Unk_f_DllPssCharaMenu_00003808_Arg0 *a0)
{
    a0->m_4a = (u8)1;
}

