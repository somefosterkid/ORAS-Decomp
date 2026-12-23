#ifndef UNK_MAIN_MEMBER3AA8B8_H
#define UNK_MAIN_MEMBER3AA8B8_H

#include "types.h"

// A member object whose out-of-line destructor does nothing (code.bin v1.4 0x003AA8B8, rev2 0x003AA62C: bx lr).
// Owners: DllUSR113 +0x18, DllUSAreaFriendShip +0x30 (their destructors call it). Layout unknown: the owners keep
// their pads after it.
struct Unk_main_Member3AA8B8 {
    Unk_main_Member3AA8B8();  // code.bin v1.4 0x003AA8B4
    ~Unk_main_Member3AA8B8();
};

#endif
