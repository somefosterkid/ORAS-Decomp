#ifndef INCLUDE_DLLPOKELIST_POKELISTSLOTINFOVIEW_H
#define INCLUDE_DLLPOKELIST_POKELISTSLOTINFOVIEW_H
#include "types.h"
#include "main/Unk_sub_004C6588_Arg0.h"
// the object at +8 of the view: two words handed to the number drawing call
struct PokeListDrawTarget {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};
// the view DllPokeList 0x9850 draws one slot's numbers into
struct PokeListSlotInfoView {
    u32 m_0;
    u32 m_4;
    PokeListDrawTarget *m_8;
    Unk_sub_004C6588_Arg0 m_c;
};
#endif
