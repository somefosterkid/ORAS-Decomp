#ifndef UNK_ARRAYHOLDER_H
#define UNK_ARRAYHOLDER_H

#include "types.h"

struct Unk_ArrayHolder {
    u8 m_pad00[4];
    u32 *m_unk04;
    u32 *m_unk08;
    bool m_unk0c;
};

#endif
