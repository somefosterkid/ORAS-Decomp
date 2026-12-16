//! DllTitle:0x00015D0C sub_DllTitle_00015D0C
#include "DllTitle/TitleTagged.h"

TitleTaggedHolder* sub_DllTitle_00015D0C(TitleTaggedHolder* h)
{
    u32* p = &h->m_04;
    u32 v = *p;
    if (v & ~1u) {
        if (v & 1)
            f_DllTitle_000002C0(v);
        f_DllTitle_000002C8(*p & ~1u);
        *p = 0;
    }
    return h;
}
