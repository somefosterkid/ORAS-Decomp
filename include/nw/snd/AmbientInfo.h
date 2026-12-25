#ifndef NW_SND_AMBIENTINFO_H
#define NW_SND_AMBIENTINFO_H

#include "types.h"

// gives the memory for the copy of an ambient argument (slot 2)
struct Unk_AmbientAllocator {
    virtual void vf0();
    virtual void vf1();
    virtual void *Alloc(u32 size);
};

// What a 3D engine hands over with a sound (0x0032EC9C copies it into the sound's +0x1c). The names are guesses.
struct Unk_AmbientInfo {
    void *m_0;  // asked for the priority (0x0032EE24)
    void *m_4;
    Unk_AmbientAllocator *m_8;  // gives the memory for the copy
    const void *m_c;
    u32 m_10;  // size of m_c
};

#endif
