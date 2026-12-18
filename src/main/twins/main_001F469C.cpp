//! 0x001F469C sub_main_001F469C
// twin of DllTitle:0x00015D0C sub_DllTitle_00015D0C (tools/g6/twinxfer.py, distance 1)
#include "DllTitle/TitleTagged.h"
void f_main_00146078(u32 v);
void f_main_0012403C(u32 v);

TitleTaggedHolder* sub_main_001F469C(TitleTaggedHolder* h)
{
    u32* p = &h->m_04;
    u32 v = *p;
    if (v & ~1u) {
        if (v & 1)
            f_main_00146078(v);
        f_main_0012403C(*p & ~1u);
        *p = 0;
    }
    return h;
}