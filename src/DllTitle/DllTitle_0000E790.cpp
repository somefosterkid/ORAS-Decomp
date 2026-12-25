//! DllTitle:0x0000E790 sub_DllTitle_0000E790
#include "types.h"
#include "DllTitle/TitleRing.h"

extern "C" void sub_DllTitle_0000E790(TitleRing *r, void *first)
{
    if (first != &r->m_4) {
        TitleRingNode *node = static_cast<TitleRingNode *>(first);
        sub_DllTitle_0000E790(r, node->m_0);
        sub_DllTitle_0000E790(r, node->m_4);
        r->m_20(r, first);
    }
}
