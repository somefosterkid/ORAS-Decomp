#pragma once
#include "types.h"

// Objects owned by the contest screens (contest::Viewer family). Class names are guesses: only the offsets are the game's.

// the two objects at +0xCC0; their destructor is in DllBattle
struct Unk_ContestScreenPartA {
    ~Unk_ContestScreenPartA();
};
// the four objects at +0xCC8
struct Unk_ContestScreenPartB {
    ~Unk_ContestScreenPartB();
};
// the object at +0xCEC
struct Unk_ContestScreenPartC {
    ~Unk_ContestScreenPartC();
};
// the objects at +0xCE4 and +0xCE8: only their virtual destructor is used here
struct Unk_ContestScreenObj {
    virtual ~Unk_ContestScreenObj();
};
// an owned buffer; freed through the holder, so the game keeps the holder's address
struct Unk_ContestScreenBuffer {
    u8* m_p;
    __forceinline void Free() {
        if (m_p) {
            delete m_p;
            m_p = 0;
        }
    }
};
// the shared context of the contest: the byte at +0xA1 collects a flag of each screen
struct Unk_ContestScreenContext {
    u8 unk_0[0xA1];
    s8 m_A1;
};
template <class T> static __forceinline void Unk_ContestScreenDelete(T*& p) {
    if (p) {
        delete p;
        p = 0;
    }
}
