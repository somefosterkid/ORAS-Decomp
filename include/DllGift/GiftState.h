#ifndef GIFT_STATE_H
#define GIFT_STATE_H

#include "types.h"

struct GiftSource {
    u8 m_pad00[0x38];
    u32 m_unk38;
};

struct GiftState {
    u8 m_pad00[0x9c];
    GiftSource *m_unk9c;
    void *m_unka0;
    void *m_unka4;
    bool m_unka8;
    bool m_unka9;
    u8 m_padaa[0x132];
    bool m_unk1dc;
};

#endif
