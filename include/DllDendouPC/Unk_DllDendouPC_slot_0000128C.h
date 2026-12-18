#ifndef INCLUDE_UNK_DLLDENDOUPC_SLOT_0000128C_H
#define INCLUDE_UNK_DLLDENDOUPC_SLOT_0000128C_H

#include "types.h"

// one 0x14-byte slot of the display list filled by DllDendouPC:0x0000128C
class Unk_DllDendouPC_slot_0000128C {
public:
    s16 m_00;
    u8 m_02;
    u8 m_03;
    u8 m_04;
    u8 m_05;
    u32 m_08;
    void *m_0C;
    u8 m_10;
    u8 m_11;
    u8 pad_12[2];
};

#endif
