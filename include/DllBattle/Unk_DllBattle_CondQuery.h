#ifndef DLLBATTLE_UNK_DLLBATTLE_CONDQUERY_H
#define DLLBATTLE_UNK_DLLBATTLE_CONDQUERY_H

#include "types.h"

// a condition bit asked about one of the two pokemon of a move
struct Unk_DllBattle_CondQuery {
    s32 m_0;  // which pokemon
    u32 m_4;  // bit number in PokeParam::m_169
};

#endif
