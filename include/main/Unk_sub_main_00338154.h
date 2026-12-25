#ifndef INCLUDE_UNK_SUB_MAIN_00338154_H
#define INCLUDE_UNK_SUB_MAIN_00338154_H
#include "types.h"

// A run of commands whose length word is still open.
struct Unk_sub_main_00338154_OpenRun {
    u32 *m_start;
    u32 *m_length;
};

struct Unk_sub_main_00338154_Arg2 {
    u8 pad_0[0x684];
    u32 *m_684;
    Unk_sub_main_00338154_OpenRun m_688;
};
#endif
