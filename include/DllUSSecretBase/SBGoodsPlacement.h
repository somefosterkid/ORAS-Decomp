#ifndef INCLUDE_SBGOODSPLACEMENT_H
#define INCLUDE_SBGOODSPLACEMENT_H

#include "types.h"

// One placed item of a secret base: which goods, on which grid cell, turned how. Read by DllUSSecretBase:000014AC
// (cell -> SecretBaseGoodsModel m_34/m_36, turn -> 00008C5C). Name is a guess; the class stands only by address.
struct SBGoodsPlacement {
    u16 m_0;  // +0x0: goods id
    u16 m_2;  // +0x2: grid x
    u16 m_4;  // +0x4: grid z
    u8 m_6;   // +0x6: turn
};

#endif
