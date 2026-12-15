#ifndef DLLSPARRING_UNK_DLLSPARRING_VTABLE_000198A8_H
#define DLLSPARRING_UNK_DLLSPARRING_VTABLE_000198A8_H

#include "types.h"

// The class and its fields are guesses: only the offsets are the game's.
class Unk_DllSparring_Owned {
public:
    virtual ~Unk_DllSparring_Owned();
};

// owns one polymorphic object at +0xC and deletes it
class Unk_DllSparring_vtable_000198A8 {
public:
    virtual ~Unk_DllSparring_vtable_000198A8();

    void* m_4;
    u32 m_8;
    Unk_DllSparring_Owned* m_owned0C;
};

// Inline for the derived destructors (the game's copy folds it in); the sources that
// emit the out-of-line D0/D1 define UNK_DLLSPARRING_198A8_DTOR_OUT_OF_LINE and write it themselves.
#ifndef UNK_DLLSPARRING_198A8_DTOR_OUT_OF_LINE
inline Unk_DllSparring_vtable_000198A8::~Unk_DllSparring_vtable_000198A8() {
    if (m_owned0C) {
        delete m_owned0C;
    }
}
#endif

#endif
