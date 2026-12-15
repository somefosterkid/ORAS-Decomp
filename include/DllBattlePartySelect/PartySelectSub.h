#ifndef PARTYSELECTSUB_H
#define PARTYSELECTSUB_H
#include "types.h"

// Opaque member at +8 of the proc (0x18 bytes); its functions are import stubs.
struct PartySelectSub {
    u8 m_data[0x18];
};

void f_DllBattlePartySelect_000001B0(PartySelectSub* sub);

#endif
