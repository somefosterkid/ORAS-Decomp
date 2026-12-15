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

// Inline for the derived destructors (the game's copy folds it in); the two sources that
// emit the out-of-line D0/D1 define UNK_DLLSPARRING_198A8_DTOR_OUT_OF_LINE and write it themselves.
#ifndef UNK_DLLSPARRING_198A8_DTOR_OUT_OF_LINE
inline Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8() {
    if (m_owned) {
        delete m_owned;
    }
}
#endif
