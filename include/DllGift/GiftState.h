#ifndef GIFT_STATE_H
#define GIFT_STATE_H

#include "types.h"

struct GiftSource {
    u8 m_pad00[0x38];
    u32 m_38;
};

struct GiftState {
    u8 m_pad00[0x9c];
    GiftSource *m_9c;
    void *m_a0;
    void *m_a4;
    bool m_a8;
    bool m_a9;
    u8 m_padaa[0x132];
    bool m_1dc;
};

#endif
