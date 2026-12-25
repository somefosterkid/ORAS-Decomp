#ifndef INCLUDE_DLLPOKELIST_POKELISTBUTTON_H
#define INCLUDE_DLLPOKELIST_POKELISTBUTTON_H

#include "types.h"

// one touch button of the tables at DllPokeList 0x00011BC8, 0x00011BF0 and 0x00011C68
struct PokeListButton {
    u32 m_0;  // pane id
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u32 m_c;
    u32 m_10;
};

#endif
