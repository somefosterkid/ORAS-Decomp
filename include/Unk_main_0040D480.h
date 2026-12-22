#ifndef INCLUDE_UNK_MAIN_0040D480_H
#define INCLUDE_UNK_MAIN_0040D480_H

#include "types.h"

// The names are guesses, the offsets and the slot are the game's: sub_main_0040D480 asks slot 0 of the allocator
// for 0x60 bytes aligned to 4 and builds its object there.
struct Unk_main_Allocator0040D480 {
    virtual void *Alloc(u32 size, s32 alignment);
};

struct Unk_main_0040D480 {
    Unk_main_Allocator0040D480 **m_00;
    u8 m_04;
    u8 m_pad05[0x1c - 0x05];
    void *m_1c;
    u8 m_20;
};

#endif
