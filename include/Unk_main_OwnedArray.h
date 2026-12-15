#pragma once
#include "types.h"

// Two classes whose destructors delete an array of owned polymorphic objects.
// Only the offsets are the game's; the names are guesses.
struct Unk_main_Owned {
    virtual ~Unk_main_Owned();
};

struct Unk_main_OwnedArray {
    Unk_main_Owned** m_items;
    u8 m_count;
};

struct Unk_main_vtable_005DE84C : Unk_main_OwnedArray {
    virtual ~Unk_main_vtable_005DE84C();
};

struct Unk_main_vtable_005DE8E8 : Unk_main_OwnedArray {
    virtual ~Unk_main_vtable_005DE8E8();
};

