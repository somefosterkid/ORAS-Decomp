#ifndef INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_JOINCURSOR_H
#define INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_JOINCURSOR_H
#include "types.h"
#include "DllPokeList/PokeListCursor.h"

// the cursor of the join operator (vtable 0x129D4): the state of its step follows the base
struct Unk_DllPokeList_JoinCursor : public PokeListCursor {
    u32 m_44;  // +0x44
};
#endif
