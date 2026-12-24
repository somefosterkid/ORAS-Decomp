#ifndef UNK_SUB_MAIN_002FD190_ARG0_H
#define UNK_SUB_MAIN_002FD190_ARG0_H

#include "types.h"

// Built by sub_main_002FD190 from a packed block: a table of block-relative entries,
// followed by self-relative offsets to two more tables.
struct Unk_sub_main_002FD190_Arg0 {
    struct Pair {
        u32 m_0;
        u32 m_4;
    };

    struct Tail {
        u32 m_0;
        u32 m_4;
        u32 m_8;
        u32 m_c;
        u32 m_10;
        u32 m_14;
    };

    u8 *m_0;        // the packed block
    u32 m_4;        // number of entries
    u8 *m_8[32];
    u8 *m_88;
    u32 m_8c;
    u32 m_90[128];
    u32 m_290;      // number of words in m_90
    u32 m_294;      // entries with a nonzero byte +6
};

#endif
