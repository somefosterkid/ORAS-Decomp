#include "types.h"
#include "DllTitle/TitleRing.h"

extern "C" void sub_DllTitle_0000E790(TitleRing *r, void *first);

//! DllTitle:0x0000E884 sub_DllTitle_0000E884
extern "C" void sub_DllTitle_0000E884(TitleRing *r)
{
    sub_DllTitle_0000E790(r, r->m_0);
    void *n = &r->m_4;
    r->m_c = n;
    r->m_0 = n;
    r->m_18 = n;
    r->m_1c = 0;
    r->m_14 = n;
}
