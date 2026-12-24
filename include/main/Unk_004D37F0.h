#ifndef MAIN_UNK_004D37F0_H
#define MAIN_UNK_004D37F0_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
// Six party-like slot pointers followed by a count.
class Unk_004D37F0 {
    void* m_slots[6];
    u8 m_18;  // number of slots to scan
    void* GetSlot(u32 i);
public:
    u32 sub_004D3638(u32 mode, u32 mask);  // counts the slots of the mask that qualify
    u32 sub_004D37F0(s32 mode);
};

#endif
