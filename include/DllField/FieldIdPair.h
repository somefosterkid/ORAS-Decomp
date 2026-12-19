#ifndef G6_FIELDIDPAIR_H
#define G6_FIELDIDPAIR_H

#include "types.h"

// g6t1102: a request record of DllField 946CC: an id in the low byte of m_4 and two floats.
struct FieldIdPair {
    u32 m_0;
    u32 m_4;
    f32 m_8;
    f32 m_c;
};

#endif
