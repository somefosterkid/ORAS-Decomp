#ifndef PARTYSELECTPARAM_H
#define PARTYSELECTPARAM_H
#include "types.h"

// The caller's request/result block of the battle party select screen.
struct PartySelectParam {
    u8 m_mode;    // 0, 1 or 2: which button layout the screen opens with
    u8 m_result;  // written back when the screen closes
};

#endif
