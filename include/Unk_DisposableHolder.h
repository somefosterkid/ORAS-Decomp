#ifndef UNK_DISPOSABLEHOLDER_H
#define UNK_DISPOSABLEHOLDER_H

#include "types.h"

struct Unk_Disposable {
    virtual ~Unk_Disposable();
};

// Names guessed; offsets are the game's.
struct Unk_DisposableHolder {
    u8 m_00[0x0C];
    Unk_Disposable* m_0c;

    void Release();
};

#endif
