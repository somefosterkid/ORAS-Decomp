#pragma once
#include "types.h"

// Argument block of the f_DllBattle_0005051C wrappers; only the field at 0x18 is known.
struct BattleCallArg {
    u32 m_00[6];
    void* m_18;
};
