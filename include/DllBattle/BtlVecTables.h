#ifndef DLLBATTLE_BTLVECTABLES_H
#define DLLBATTLE_BTLVECTABLES_H

#include "types.h"
#include "Vec3.h"

// The third word of a button entry, built by an inline constructor.
struct BtlButtonId {
    s32 m_value;
    BtlButtonId(s32 value) : m_value(value) {}
};

// One entry of the five-entry button table 0x0010964C; the other words are static data. Names guessed.
struct BtlButton {
    s32 m_0;
    s32 m_4;
    BtlButtonId m_id;
    s32 m_c;
    s32 m_10;
};

#endif
