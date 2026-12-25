#ifndef INCLUDE_UNK_SUBWINDOWCONTEXT_H
#define INCLUDE_UNK_SUBWINDOWCONTEXT_H

#include "types.h"
#include "CroSceneTypes.h"

struct Unk_main_Heap;

// The field a sub window runs in; names are guesses.
struct Unk_SubWindowField {
    u8 unk_0[0x174];
    void *m_174;
};

// The process that runs when a sub window opens.
struct Unk_SubWindowCaller {
    u8 unk_0[0x20];
    u8 m_20;  // set while its sub window is open
};

// The record DllField:0x000E5E48 returns: what is needed to open a sub window process.
struct Unk_SubWindowContext {
    CroSceneOwner *m_0;  // the process manager
    Unk_SubWindowField *m_4;
    u32 m_8;
    Unk_main_Heap *m_c;
    u32 m_10;
    u8 m_14;  // set once a sub window was opened
};

#endif
