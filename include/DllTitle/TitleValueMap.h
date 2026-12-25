// DllTitle: map nodes whose value is a reference-linked pointer (offsets as DllTitle:0x0000E338 touches them)
#ifndef INCLUDE_DLLTITLE_TITLEVALUEMAP_H
#define INCLUDE_DLLTITLE_TITLEVALUEMAP_H

#include "types.h"

struct TitleValueHeap {
    virtual void vf0();
    virtual void Free(void *p);
};

struct TitleValue {
    virtual void Destroy();
};

// all holders of one value form a ring; the last one destroys it
struct TitleLinkedPtr {
    TitleValueHeap *m_0;
    TitleValue *m_4;
    TitleLinkedPtr *m_8;  // previous holder
    TitleLinkedPtr *m_c;  // next holder
};

struct TitleValueNode;

struct TitleValueItem {
    TitleValueNode *m_0;  // right child; the free chain once the node is released
    u32 m_4;
    TitleLinkedPtr m_8;
};

struct TitleValueNode {
    u8 pad_0[0x8];
    TitleValueNode *m_8;
    TitleValueItem m_c;
};

struct TitleValueMap {
    u8 pad_0[0x8];
    TitleValueNode *m_8;  // freed nodes, chained through m_c
};

extern "C" void sub_DllTitle_0000E338(TitleValueMap *map, TitleValueNode *node);

#endif
