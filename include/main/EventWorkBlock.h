#ifndef INCLUDE_MAIN_EVENTWORKBLOCK_H
#define INCLUDE_MAIN_EVENTWORKBLOCK_H

#include "types.h"

// A bit flag block of an unnamed class: flags 0..0xCFF live in the object.
struct EventWorkBlock {
    u16 m_works[0x178];    // work values 0x4000..0x4177
    u8 pad_2F0[4];
    u8 m_2F4[0xD00 / 8];   // +0x2F4
};

#endif
