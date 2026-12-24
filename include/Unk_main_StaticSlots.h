#ifndef UNK_MAIN_STATICSLOTS_H
#define UNK_MAIN_STATICSLOTS_H

#include "types.h"

// Small global objects whose inline constructors the file's static initializer runs. Names guessed.

// One pointer, set by the constructor (null or the address of another global).
struct Unk_main_PtrSlot {
    void *m_00;
    Unk_main_PtrSlot() : m_00(0) {}
    Unk_main_PtrSlot(void *p) : m_00(p) {}
};

// One handle word, -1 while it names nothing.
struct Unk_main_HandleSlot {
    s32 m_00;
    Unk_main_HandleSlot() : m_00(-1) {}
};

#endif
