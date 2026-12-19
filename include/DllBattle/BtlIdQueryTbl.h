#ifndef INCLUDE_DLLBATTLE_BTLIDQUERYTBL_H
#define INCLUDE_DLLBATTLE_BTLIDQUERYTBL_H

#include "types.h"

// g6t1085: 0xB8 entries of {id, query function writing a 32-bit result through its pointer}
struct BtlIdQuery {
    u32 m_id;
    s32 (*m_query)(u32 *out);
};

extern const BtlIdQuery data_DllBattle_000DDA04[0xB8];

#endif
