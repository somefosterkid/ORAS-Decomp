// shared layout: one object of 0 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_003665DC_0_H
#define INCLUDE_UNK_MAIN_STRUCT_003665DC_0_H

#include "types.h"

namespace field { namespace mmodel { class MoveModel; } }

struct Unk_main_struct_003665DC_0 {
    u32 m_0;
    u8 pad_4[0x8];
    field::mmodel::MoveModel *m_c;
    u8 pad_10[0x16];
    u8 m_26;  // +0x26, landlint_m2c owner fold
    u8 pad_27[0x3];
};

#endif
