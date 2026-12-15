#ifndef ZUKAN_PROBE_H
#define ZUKAN_PROBE_H

#include "types.h"

// Records the Zukan helpers look at after asking another object for one.
struct ZukanKindRec {
    u8 m_pad00[0x10];
    u8 m_unk10;
    u8 m_unk11;
};

struct ZukanValueRec {
    u8 m_pad00[0x28];
    u8 m_unk28;
    u8 m_pad29[3];
    u32 m_unk2c;
};

#endif
