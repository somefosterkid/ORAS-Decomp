#pragma once
#include "types.h"

// The class and field names are guesses: only the offsets are the game's.
struct Unk_DllSparring_vtable_000198A8_Owned {
    virtual ~Unk_DllSparring_vtable_000198A8_Owned();
};

// owns one polymorphic object at +0xC and deletes it
struct Unk_DllSparring_vtable_000198A8 {
    virtual ~Unk_DllSparring_vtable_000198A8();
    u32 m_4;
    u32 m_8;
    Unk_DllSparring_vtable_000198A8_Owned* m_owned;
};
