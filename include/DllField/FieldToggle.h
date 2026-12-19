#ifndef FIELD_TOGGLE_H
#define FIELD_TOGGLE_H

#include "types.h"

struct FieldToggle {
    u8 m_pad00[0x48];
    void *m_48;
    u8 m_pad4c[0x5a];
    u8 m_a6;
};

#endif
