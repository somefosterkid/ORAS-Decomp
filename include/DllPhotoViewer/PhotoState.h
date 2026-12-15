#ifndef PHOTO_STATE_H
#define PHOTO_STATE_H

#include "types.h"

// Photo viewer step state; only the fields the small state helpers read.
struct PhotoState {
    u8 m_pad00[0x59];
    u8 m_unk59;
    u8 m_pad5a[0x5e];
    u8 m_unkb8;
    u8 m_unkb9;
    u8 m_unkba;
    u8 m_padbb[5];
    s32 m_unkc0;
    u8 m_padc4[0xc];
    unsigned long long m_unkd0;
    u8 m_padd8[0xc];
    u8 m_unke4;
};

#endif
