#ifndef TITLE_RING_H
#define TITLE_RING_H

#include "types.h"

// Circular list header: the sentinel node sits one word into the object.
struct TitleRing {
    void *m_0;
    u32 m_4;
    u8 m_pad08[4];
    void *m_c;
    u8 m_pad10[4];
    void *m_14;
    void *m_18;
    u32 m_1c;
    void (*m_20)(TitleRing *ring, void *node);  // frees a node
};

struct TitleRingNode {
    TitleRingNode *m_0;
    TitleRingNode *m_4;
};

extern "C" void sub_DllTitle_0000E790(TitleRing *r, void *first);

#endif
