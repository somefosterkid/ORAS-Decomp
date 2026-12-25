#ifndef UNK_POKELISTSEL_H
#define UNK_POKELISTSEL_H

#include "types.h"
#include "DllPokeList/PokeListWork.h"

// selection state: two cursor bytes and the 8 slot values they index
struct Unk_PokeListSel {
    u8 m_00[0x40];
    u8 m_40;
    u8 m_41;
    u8 m_42;
    u8 m_43[8];
};

struct Unk_PokeListRec {
    u8 m_00[0x66];
    u8 m_66;
    u8 m_67;
    u8 m_68[8];
};

struct Unk_PokeListInner {
    u8 m_00[0x14];
    PokeListPaneSet m_14;
    PokeListLayoutView* m_3c;
};

struct Unk_PokeListOwner {
    u8 m_00[0x1c];
    Unk_PokeListSel* m_1c;
    u8 m_20[4];
    Unk_PokeListInner* m_24;
};

#endif
