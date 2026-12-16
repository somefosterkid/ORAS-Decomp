#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllContest/Unk_ContestSub.h"

#include "DllContest/Unk_Contest11E.h"

// compares the byte at +2 of the object at +0xc with *other
//! DllContest:0x0001267C f_DllContest_0001267C
s32 Unk_Contest11E::f_DllContest_0001267C(const s16* other) {
    return m_c->m_2 != *other;
}
