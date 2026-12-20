#include "DllField/Unk_DllField_Misc5.h"
#include "proto/sub_DllField_00011118.h"

s32 f_DllField_00012D50(Unk_DllField_Owner_DllField_Misc5* p);
void sub_00486898(void* p);

// not matched: r4/r5 swapped and ne/eq order of the final move, ~10 forms tried: DllField:0x00011F74 and 0x00013804

//! DllField:0x0001D648 f_DllField_0001D648
void f_DllField_0001D648(Unk_DllField_Counters* a)
{
    a->m_04 = 0xff;
    sub_00486898(a->m_354);
    a->m_3c8 = 0;
    a->m_3d0 = 0;
    a->m_3cc = 0;
    a->m_3d4 = 0;
    a->m_3d8 = 0;
    a->m_3dc = 0;
    a->m_3e0 = 0;
}
