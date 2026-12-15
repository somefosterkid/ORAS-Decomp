#ifndef UNK_MAIN_VTABLE_005D47E0_H
#define UNK_MAIN_VTABLE_005D47E0_H

#include "types.h"

// The class and its fields are guesses: only the offsets are the game's.
struct Unk_main_vtable_005D47E0 {
    virtual ~Unk_main_vtable_005D47E0();

    u8 unk_4[4];
    u8* m_08;   // owned block, kept when m_0c is not 1
    u8 m_0c;
};

#endif
