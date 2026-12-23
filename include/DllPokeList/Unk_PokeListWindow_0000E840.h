#ifndef UNK_POKELISTWINDOW_0000E840_H
#define UNK_POKELISTWINDOW_0000E840_H

#include "types.h"

struct Unk_main_Heap;
struct Unk_Obj80_0035C680;

// The object DllPokeList 0xE840 builds the 0x80-byte window for.
struct Unk_PokeListWindow_0000E840 {
    u8 unk_0[0x1C];
    Unk_main_Heap *m_1C;
    u32 m_20;
    u32 unk_24;
    u32 m_28;
    u32 m_2C;
    u8 unk_30[0x2C];
    Unk_Obj80_0035C680 *m_5C;
    u8 m_60;
};

#endif
