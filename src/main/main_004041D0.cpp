//@flags: fpregO2
//! main:0x004041D0 sub_main_004041D0
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_main_004041D0.h"
extern "C" void sub_main_004041D0(Unk_main_004041D0_Rec *rec, u8 value, s16 value2, u16 value3, u8 value4, u16 value5, u16 value6, u8 value7, Unk_main_004041D0_Src *src)
{
    rec->m_0 = value;
    rec->m_2 = value2;
    rec->m_4 = value3;
    rec->m_6 = value4;
    // needed for the match: the block keeps the w temporaries in their own scope
    {
        u32 w = rec->m_8;
        u32 lo = value5 & 0xf;
        u32 hi = (value6 << 4) & 0xf0;
        w = lo | (w & ~0xf);
        w = (w & ~0xf0) | hi;
        rec->m_8 = (u16)w;
    }
    rec->m_8b[1] = value7;
    u32 t0=src->m_0[0],t1=src->m_0[1],t2=src->m_0[2],t3=src->m_0[3],t4=src->m_0[4],t5=src->m_0[5],t6=src->m_0[6],t7=src->m_0[7];
    rec->m_c[0]=t0;
    rec->m_c[1]=t1;
    rec->m_c[2]=t2;
    rec->m_c[3]=t3;
    rec->m_c[4]=t4;
    rec->m_c[5]=t5;
    rec->m_c[6]=t6;
    rec->m_c[7]=t7;
    CopyBlockTo<u32, 3>(rec->m_2c, src->m_20);
}
