#ifndef INCLUDE_MAIN_UNK_PARTYSELECTVIEW_H
#define INCLUDE_MAIN_UNK_PARTYSELECTVIEW_H

#include "types.h"

struct FieldAnimTarget;

// the view of DllBattlePartySelect (only the member touched in code.bin)
struct Unk_PartySelectView {
    u8 unk_0[0x10];
    FieldAnimTarget *m_10;
};

#endif
