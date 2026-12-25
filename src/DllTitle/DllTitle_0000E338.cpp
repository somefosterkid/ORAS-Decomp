//@flags: fpregO2
//! DllTitle:0x0000E338 sub_DllTitle_0000E338
#include "types.h"
#include "DllTitle/TitleValueMap.h"

extern "C" void sub_DllTitle_0000E338(TitleValueMap *map, TitleValueNode *node)
{
    TitleValueNode *cur;
    TitleValueMap *self = map;  // needed for the match
    while (node != 0) {
        sub_DllTitle_0000E338(map, node->m_c.m_0);
        cur = node;
        TitleValueNode *next = cur->m_8;
        node->m_c.m_0 = self->m_8;
        TitleLinkedPtr *link = &node->m_c.m_8;
        if (link->m_8 == 0 || link->m_8 == link) {
            if (link->m_4 != 0) {
                link->m_4->Destroy();
                link->m_0->Free(link->m_4);
            }
        } else {
            link->m_8->m_c = link->m_c;
            link->m_c->m_8 = link->m_8;
            link->m_8 = 0;
            link->m_c = 0;
        }
        link->m_4 = 0;
        self->m_8 = cur;
        node = next;
    }
}
