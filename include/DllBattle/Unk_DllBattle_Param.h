#ifndef DLLBATTLE_PARAM_H
#define DLLBATTLE_PARAM_H

#include "types.h"

// A battle parameter record queried by f_DllBattle_0007A934 (type test).
struct Unk_DllBattle_Param {
    u8 m_pad[0x24];
    u32 m_24;
    u32 m_28;
};

u32 f_DllBattle_0007A934(void* p, u32 type);

#endif
