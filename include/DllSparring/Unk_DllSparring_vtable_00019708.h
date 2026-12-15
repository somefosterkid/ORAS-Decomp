#pragma once
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

struct Unk_DllSparring_vtable_00019708_Owned {
    virtual ~Unk_DllSparring_vtable_00019708_Owned();
};

// The class and field names are guesses: only the offsets are the game's.
struct Unk_DllSparring_vtable_00019708 : Unk_DllSparring_vtable_000198A8 {
    virtual ~Unk_DllSparring_vtable_00019708();
    u8 unk_10[0x94];
    Unk_DllSparring_vtable_00019708_Owned* m_A4;
};
