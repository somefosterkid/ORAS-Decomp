#ifndef INCLUDE_UNK_DLLDENDOUPC_SRC_0000128C_H
#define INCLUDE_UNK_DLLDENDOUPC_SRC_0000128C_H

#include "types.h"

// one 0x48-byte source record read by DllDendouPC:0x0000128C
class Unk_DllDendouPC_src_0000128C {
public:
    s16 m_00;
    u8 pad_02[0xa];
    u32 m_0C;
    u8 pad_10[4];
    u32 m_14;
    u8 pad_18[0x30];
};

#endif
