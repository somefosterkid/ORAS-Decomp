#pragma once
#include "types.h"

// Battle state record passed as 4th argument; only the word at 0x18 is written (guessed layout).
struct Btl_Arg18 {
    u8 m_unk00[0x18];
    s32 m_18;
};
