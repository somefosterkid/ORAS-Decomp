#ifndef G6_MAIN_UNK_MAIN_0043DD24_H
#define G6_MAIN_UNK_MAIN_0043DD24_H
#include "types.h"

// Object of 0x0043DD24 and 0x0043E0B8; only the members they touch.
struct Unk_main_0043DD24 {
    u8 unk_00[0x50];
    union {
        u32 m_50;       // bits 16..19: mode
        u8 m_50b[4];
        bool m_50f[4];
    };
    u8 unk_54[8];
    u32 m_5c;
};

#endif
