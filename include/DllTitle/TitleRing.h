#ifndef TITLE_RING_H
#define TITLE_RING_H

#include "types.h"

// Circular list header: the sentinel node sits one word into the object.
struct TitleRing {
    void *m_unk00;
    u32 m_unk04;
    u8 m_pad08[4];
    void *m_unk0c;
    u8 m_pad10[4];
    void *m_unk14;
    void *m_unk18;
    u32 m_unk1c;
};

#endif
