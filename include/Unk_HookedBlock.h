#ifndef UNK_HOOKEDBLOCK_H
#define UNK_HOOKEDBLOCK_H

#include "types.h"

// the header in front of an object that is freed through a hook (+ a spare word)
struct Unk_HookedBlock {
    void (*m_hook)(Unk_HookedBlock *);
    u32 m_4;
};

#endif
