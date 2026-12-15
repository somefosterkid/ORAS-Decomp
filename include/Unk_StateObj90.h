#ifndef UNK_STATEOBJ90_H
#define UNK_STATEOBJ90_H

#include "types.h"

struct Unk_StateObj90 {
    u8 m_pad[0x90];
    u8 m_state;
    u8 m_pad1[0x130 - 0x91];
    u8 m_flag130;
    u8 m_pad2[3];
    u8 m_arg134;
    u8 m_pad3[0x1A4 - 0x135];
    void* m_target;
    void Finish();
};

#endif
