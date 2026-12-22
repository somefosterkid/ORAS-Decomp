#ifndef ZUKAN_PROBE_H
#define ZUKAN_PROBE_H

#include "types.h"

// Records the Zukan helpers look at after asking another object for one.
// names a texture for 0x00000A50, passed by value
struct ZukanTexRef {
    u32 m_0;
    u32 m_4;
};

struct ZukanKindRec {
    u8 m_pad00[0x10];
    u8 m_10;
    u8 m_11;
    u8 m_pad12[2];
    ZukanTexRef m_14;
};

struct ZukanValueRec {
    u8 m_pad00[0x28];
    u8 m_28;
    u8 m_pad29[3];
    u32 m_2c;
};

#endif
