#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_BLOCK000124E0_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_BLOCK000124E0_H

#include "types.h"

// a block freed through the movie library's memory function, with the buffer it owns
struct Unk_DllTitle_Block000124E0 {
    u8 unk_0[0x10];
    void *m_10;
    u32 m_14;
    struct {
        u32 m_0;
        s32 m_4;
        s32 m_8;
    } m_18;
    u8 unk_24[0x4];
};

#endif
