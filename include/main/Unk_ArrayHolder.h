#ifndef UNK_ARRAYHOLDER_H
#define UNK_ARRAYHOLDER_H

#include "types.h"

struct Unk_ArrayHolder {
    u8 m_pad00[4];
    u32 *m_4;
    u32 *m_8;
    bool m_c;
};

#endif
