#ifndef INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_00009D18_H
#define INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_00009D18_H

// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/f_DllPokeList_00009D18.cpp: the classes of that file; names are guesses
#include "DllPokeList/upstream/Operator.h"

struct Unk_DllPokeList_ListView {
    Unk_ListState* m_state;
    u32 unk_4;
    Unk_ListDrawer* m_drawer;
};

struct Unk_DllPokeList_ListOwner {
    u8 pad_0[0x1c];
    Unk_DllPokeList_ListView m_view;
};

struct Unk_DllPokeList_ListNature {
    u8 pad_0[0x66];
    u8 m_pane;
    u8 pad_67[9];
};

#endif
