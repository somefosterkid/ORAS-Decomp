// shared layout: one object of 18 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_001D6CD8_A2_H
#define INCLUDE_UNK_MAIN_STRUCT_001D6CD8_A2_H

#include "types.h"

struct Unk_main_struct_001D6CD8_A2 {
    struct Unk_main_vtable_005DE8D4 *m_0[6];  // +0x0, landlint_m2c owner fold
    u8 m_18;
    u8 m_19;
    u8 Get19() const;  // removed getter of m_19
    u8 pad_1A[0x3];
};

#endif
