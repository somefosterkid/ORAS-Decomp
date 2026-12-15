#include "DllField/FieldActionEnd.h"

static void ReleaseFlag(FieldActionEnd* a, u32 id);

//! DllField:0x000D4E00 f_DllField_000D4E00
bool f_DllField_000D4E00(FieldActionEnd* a)
{
    ReleaseFlag(a, 9);
    a->m_12a = 0;
    a->m_12c = 0;
    return true;
}

//! DllField:0x000D4E48 f_DllField_000D4E48
bool f_DllField_000D4E48(FieldActionEnd* a)
{
    ReleaseFlag(a, 3);
    a->m_12a = 0;
    a->m_12c = 0;
    return true;
}

//! DllField:0x000D304C f_DllField_000D304C
bool f_DllField_000D304C(FieldActionEnd* a)
{
    ReleaseFlag(a, 7);
    a->m_13e = 0;
    a->m_13f = 0;
    a->m_12a = 0;
    a->m_12c = 0;
    return true;
}

static void ReleaseFlag(FieldActionEnd* a, u32 id)
{
    if (sub_0016B670(a->m_98, id)) {
        sub_0014D580(a->m_98, id);
    }
}
