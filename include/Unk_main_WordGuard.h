#ifndef UNK_MAIN_WORDGUARD_H
#define UNK_MAIN_WORDGUARD_H

#include "types.h"

extern "C" s32 sub_00126174(...);

// g6t1268: a one-word stack object of code.bin:003D9E78 ("mov r0, sp; str r1, [r0]"), passed by address to
// code.bin:0012FC50; its destructor is a call the linker removed (sub_00126174). Name is a guess.
struct Unk_main_WordGuard {
    Unk_main_WordGuard(s32 v);   // out of line; linker-inlined (src/main/removed/WordGuard.cpp)
    ~Unk_main_WordGuard() { sub_00126174(this); }
    s32 m_0;
};

#endif
