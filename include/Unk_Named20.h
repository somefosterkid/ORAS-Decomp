#ifndef UNK_NAMED20_H
#define UNK_NAMED20_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Named20 {
    u8 unk_00[0x20];
    const char* m_name;

    void SetName(const char* name);
};

// Same layout and setter, a second class in the game.
struct Unk_Named20b {
    u8 unk_00[0x20];
    const char* m_name;

    void SetName(const char* name);
};

#endif
