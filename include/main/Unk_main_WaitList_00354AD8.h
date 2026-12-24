#ifndef MAIN_UNK_MAIN_WAITLIST_00354AD8_H
#define MAIN_UNK_MAIN_WAITLIST_00354AD8_H
#include "types.h"
// 0x00354AD8 walks this list and marks every entry whose load has finished. Names are guesses.
struct Unk_main_WaitEntry_00354AD8 {
    u8 m_0[4];
    u8 m_4;          // set once the entry is ready
    u8 m_5[0x1b];
    void *m_20;      // what is waited for
    s32 m_24;        // nonzero: asked through 0x0010E0A0
    u8 m_28[0xc];
    void *m_34;      // the loader
};
struct Unk_main_WaitList_00354AD8 {
    u32 m_0;
    Unk_main_WaitEntry_00354AD8 **m_4;
    u32 m_8;
};
#endif
