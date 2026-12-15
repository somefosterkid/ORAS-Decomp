#ifndef UNK_DLINK_H
#define UNK_DLINK_H

#include "types.h"

struct Unk_DLink {
    Unk_DLink *m_next;
    Unk_DLink *m_prev;
};

#endif
