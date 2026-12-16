//@flags: fpreg
#include "DllField/FieldViewTask.h"
#include "HeapNew.h"
#include "proto/sub_00361A10.h"

s32 sub_0012BCA4(s32 a);
void sub_003610B0(FieldViewHandle* h, s32 a, s32 b, u32 c, u32 d, u32 e, u32 f);
void sub_00370A48(u32 v);
void sub_00370A04();

//! DllField:0x00012C28 FieldViewTask::Start
void FieldViewTask::Start()
{
    m_29 = 0;
    s32 a = sub_0012BCA4(0xee);
    s32 b = sub_0012BCA4(0xed);
    sub_003610B0(&m_c, b, a, 0xa5, 0x10000, 0xa6, 0x30000);
    m_8 = new (m_10) FieldViewObj(&m_c, m_24->m_4, m_24->m_10, m_24->m_14, m_24->m_8);
    m_8->m_78 = this;
    if (m_24->m_18 == 1)
        sub_00361A10(m_8->m_5c, 0, 0xb, 0);
    m_8->vf8();
    sub_00370A48(1);
    m_28 = 1;
}
