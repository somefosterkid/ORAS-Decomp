#ifndef FIELDFRAMECOUNTER_H
#define FIELDFRAMECOUNTER_H

#include "types.h"

// A 16-bit frame counter (name is a guess).
class FieldFrameCounter {
public:
    u16 m_frame;

    s16 Next() {
        s16 n = m_frame + 1;
        m_frame = n;
        return n;
    }
};

#endif
