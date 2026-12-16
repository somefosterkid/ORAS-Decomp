// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllSparringMenu/Unk_f_DllSparringMenu_00003AD4_Arg0.h"
#include "DllSparringMenu/Unk_f_DllSparringMenu_00005A54_Arg0.h"

u32 f_DllSparringMenu_0000241C(u8 *);
u32 f_DllSparringMenu_000004F8(u32);
u32 f_DllSparringMenu_00000680(u8 *);
u32 f_DllSparringMenu_00000688(u8 *);
u32 f_DllSparringMenu_00000690();

//! DllSparringMenu:0x00003AD4 f_DllSparringMenu_00003AD4
u32 f_DllSparringMenu_00003AD4(Unk_f_DllSparringMenu_00003AD4_Arg0 *a0)
{
    f_DllSparringMenu_0000241C((u8 *)a0);
    f_DllSparringMenu_000004F8((u32)0x1E);
    return a0->m_20;
}

//! DllSparringMenu:0x00005A54 f_DllSparringMenu_00005A54
u32 f_DllSparringMenu_00005A54(Unk_f_DllSparringMenu_00005A54_Arg0 *a0)
{
    a0->m_88 = 0;
    f_DllSparringMenu_00000680((u8 *)a0);
    u32 v2 = f_DllSparringMenu_00000688((u8 *)a0);
    if (v2 == 0) {
        return v2;
    }
    if (a0->m_88 == 0) {
        a0->m_88 = 1;
    }
    return (a0->m_88 == 0 ? 1 : a0->m_88);
}

//! DllSparringMenu:0x00005AA0 f_DllSparringMenu_00005AA0
void f_DllSparringMenu_00005AA0()
{
    f_DllSparringMenu_00000690();
}

//! DllSparringMenu:0x00005ABC f_DllSparringMenu_00005ABC
void f_DllSparringMenu_00005ABC()
{
}

//! DllSparringMenu:0x00005AC8 f_DllSparringMenu_00005AC8
void f_DllSparringMenu_00005AC8()
{
}

//! DllSparringMenu:0x00005ACC f_DllSparringMenu_00005ACC
void f_DllSparringMenu_00005ACC()
{
}

//! DllSparringMenu:0x00005AD4 f_DllSparringMenu_00005AD4
void f_DllSparringMenu_00005AD4()
{
}

//! DllSparringMenu:0x00005AD8 f_DllSparringMenu_00005AD8
void f_DllSparringMenu_00005AD8()
{
}

//! DllSparringMenu:0x00005ADC f_DllSparringMenu_00005ADC
void f_DllSparringMenu_00005ADC()
{
}

//! DllSparringMenu:0x00005D88 f_DllSparringMenu_00005D88
void f_DllSparringMenu_00005D88()
{
}

