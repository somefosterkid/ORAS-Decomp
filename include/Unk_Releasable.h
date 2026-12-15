#ifndef UNK_RELEASABLE_H
#define UNK_RELEASABLE_H

#include "types.h"

// The classes and their fields are guesses.
struct Unk_Disposable {
    virtual void vf0();
    virtual void vf1();
};

struct Unk_Releaser10 {
    u8 unk_00[0x10];
    Unk_Disposable* m_10;
    u8 m_14;

    bool TryRelease();
};

struct Unk_Releaser644 {
    u8 unk_00[0x644];
    Unk_Disposable* m_644;

    bool TryRelease();
};

#endif
