// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllPssConfig/Unk_f_DllPssConfig_00001A08_Arg0.h"
#include "DllPssConfig/Unk_f_DllPssConfig_00000A50_Arg0.h"
#include "DllPssConfig/Unk_f_DllPssConfig_00001730_Arg0.h"
#include "DllPssConfig/Unk_f_DllPssConfig_00000620_Arg0.h"
#include "DllPssConfig/Unk_f_DllPssConfig_00000654_Arg0.h"
#include "DllPssConfig/Unk_f_DllPssConfig_00000C64_Arg0.h"

u32 f_DllPssConfig_00000414(u8 *);
u32 f_DllPssConfig_00000248(u32, u32, u32, u32);
u32 f_DllPssConfig_000002B0(u8 *, u32);
u32 f_DllPssConfig_00001458(u8 *);
u32 f_DllPssConfig_00000358(u32, u32, u32);
u32 f_DllPssConfig_00000360();
u32 f_DllPssConfig_000003C0(u32);

//! DllPssConfig:0x00000400 f_DllPssConfig_00000400
void f_DllPssConfig_00000400()
{
}

//! DllPssConfig:0x00000404 f_DllPssConfig_00000404
void f_DllPssConfig_00000404()
{
}

//! DllPssConfig:0x00000408 f_DllPssConfig_00000408
void f_DllPssConfig_00000408()
{
}

//! DllPssConfig:0x0000040C f_DllPssConfig_0000040C
void f_DllPssConfig_0000040C(u8 *a0)
{
    f_DllPssConfig_00000414((a0 - 4));
}

//! DllPssConfig:0x00000620 f_DllPssConfig_00000620
u32 f_DllPssConfig_00000620(Unk_f_DllPssConfig_00000620_Arg0 *a0)
{
    a0->m_24->m_C = (u8)1;
    u32 v1 = f_DllPssConfig_00000248((u32)0x60008, (u32)0, (u32)0xFFFFFFFF, (u32)0);
    a0->m_29 = (u8)1;
    return v1;
}

//! DllPssConfig:0x00000654 f_DllPssConfig_00000654
void f_DllPssConfig_00000654(Unk_f_DllPssConfig_00000654_Arg0 *a0)
{
    a0->m_24->m_C = (u8)3;
    a0->m_29 = (u8)1;
}

//! DllPssConfig:0x00000A50 f_DllPssConfig_00000A50
u32 f_DllPssConfig_00000A50(Unk_f_DllPssConfig_00000A50_Arg0 *a0, u32 a1)
{
    f_DllPssConfig_000002B0((((u8 *)*(u32 *)(a0->m_70->m_14->m_1C) + 73728) + 2464), (a1 ^ 1));
    a0->m_24->m_D = (u8)1;
    return 1;
}

//! DllPssConfig:0x00000C64 f_DllPssConfig_00000C64
u32 f_DllPssConfig_00000C64(Unk_f_DllPssConfig_00000C64_Arg0 *a0, u32 a1, u8 a2)
{
    a0->m_78 = a2;
    return 1;
}

//! DllPssConfig:0x00001450 f_DllPssConfig_00001450
void f_DllPssConfig_00001450(u8 *a0)
{
    f_DllPssConfig_00001458((a0 - 116));
}

//! DllPssConfig:0x00001730 f_DllPssConfig_00001730
void f_DllPssConfig_00001730(Unk_f_DllPssConfig_00001730_Arg0 *a0)
{
    f_DllPssConfig_00000358(a0->m_5C, a0->m_58, (u32)0);
}

//! DllPssConfig:0x00001740 f_DllPssConfig_00001740
void f_DllPssConfig_00001740()
{
    f_DllPssConfig_00000360();
}

//! DllPssConfig:0x00001A08 f_DllPssConfig_00001A08
u32 f_DllPssConfig_00001A08(Unk_f_DllPssConfig_00001A08_Arg0 *a0)
{
    if (a0->m_24 == 0) {
        f_DllPssConfig_000003C0(a0->m_20);
        return 1;
    }
    ((u32 (*)(u8 *))(*(void ***)a0->m_24)[10])(a0->m_24);
    f_DllPssConfig_000003C0(a0->m_20);
    return 1;
}

//! DllPssConfig:0x00001BB4 f_DllPssConfig_00001BB4
void f_DllPssConfig_00001BB4()
{
}

//! DllPssConfig:0x00001BB8 f_DllPssConfig_00001BB8
void f_DllPssConfig_00001BB8()
{
}

//! DllPssConfig:0x00001C30 f_DllPssConfig_00001C30
void f_DllPssConfig_00001C30()
{
}

//! DllPssConfig:0x00001C3C f_DllPssConfig_00001C3C
void f_DllPssConfig_00001C3C()
{
}

//! DllPssConfig:0x00001C40 f_DllPssConfig_00001C40
void f_DllPssConfig_00001C40()
{
}

//! DllPssConfig:0x00001C44 f_DllPssConfig_00001C44
void f_DllPssConfig_00001C44()
{
}

//! DllPssConfig:0x00001C48 f_DllPssConfig_00001C48
void f_DllPssConfig_00001C48()
{
}

//! DllPssConfig:0x00001C4C f_DllPssConfig_00001C4C
void f_DllPssConfig_00001C4C()
{
}

