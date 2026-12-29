#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004CF28C_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004CF28C_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004CF28C.cpp: the declarations of that file; names are guesses
#include "types.h"

// Takes the text of an input when it is ready: 0 when taken, 1 when it was not, 2 while it is pending.
// All names are guesses.

class Unk_Keyboard4CF28C {
public:
    void* GetPending() const;  // no copy in the game: src/main/inlined/Unk_Keyboard4CF28C.cpp

private:
    u8 pad_0[0x404];
    void* m_pending;
};

struct Unk_Owner4CF28C {
    u8 pad_0[0x450];
    Unk_Keyboard4CF28C m_input;
};

#endif
