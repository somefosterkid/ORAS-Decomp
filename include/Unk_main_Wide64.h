#ifndef UNK_MAIN_WIDE64_H
#define UNK_MAIN_WIDE64_H

#include "types.h"

// 64-bit words with a constructor, as the file's static initializer builds them. Names guessed.
struct Unk_main_S64 {
    s64 m_00;
    Unk_main_S64(s64 v) : m_00(v) {}
};

struct Unk_main_U64 {
    u64 m_00;
    Unk_main_U64(u64 v) : m_00(v) {}
};

#endif
