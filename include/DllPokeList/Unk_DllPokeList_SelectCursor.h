#ifndef DLLPOKELIST_UNK_DLLPOKELIST_SELECTCURSOR_H
#define DLLPOKELIST_UNK_DLLPOKELIST_SELECTCURSOR_H

#include "types.h"
#include "DllPokeList/PokeListCursor.h"

struct Unk_DllPokeList_SelectCursor : public PokeListCursor {
    u32 m_48;  // +0x48: low byte / upper bytes: slot + 1 of the two Pokemon (0 = none)
};

#endif
