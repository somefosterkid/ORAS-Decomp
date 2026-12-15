#include "types.h"
#include "DllTitle/TitleRing.h"

extern "C" void sub_DllTitle_0000E790(TitleRing *r, void *first);

//! DllTitle:0x0000E884 sub_DllTitle_0000E884
extern "C" void sub_DllTitle_0000E884(TitleRing *r)
{
    sub_DllTitle_0000E790(r, r->m_unk00);
    void *n = &r->m_unk04;
    r->m_unk0c = n;
    r->m_unk00 = n;
    r->m_unk18 = n;
    r->m_unk1c = 0;
    r->m_unk14 = n;
}
