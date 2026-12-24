#ifndef UNK_MAIN_SLOT0C_H
#define UNK_MAIN_SLOT0C_H

#include "types.h"

// A three-word global object built by a static initializer, with an empty destructor registered with
// atexit. Names guessed.

// Two cleared words and one that is -1 while unused.
struct Unk_main_Slot0C {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    Unk_main_Slot0C() : m_00(0), m_04(0), m_08(-1) {}
    ~Unk_main_Slot0C();
};

#endif
