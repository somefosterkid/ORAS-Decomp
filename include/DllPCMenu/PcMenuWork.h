#ifndef INCLUDE_DLLPCMENU_PCMENUWORK_H
#define INCLUDE_DLLPCMENU_PCMENUWORK_H

#include "types.h"

// g6t2626: DllPCMenu 0x00001474 builds the 0x34-byte work of the object at +4 of its owner; names are guesses.
struct PcMenuSrc {
    u32 a[9];
};

struct PcMenuWork {
    u32 a[9];
    u32 m24;
    u16 m28;
    u8 m2a;
    u8 pad2b[9];

    // clears all 13 words, then copies the source record
    void Init(PcMenuSrc *const &src, u32 arg, u8 mode)
    {
        ((u32 *)this)[0] = 0;
        ((u32 *)this)[1] = 0;
        ((u32 *)this)[2] = 0;
        ((u32 *)this)[3] = 0;
        ((u32 *)this)[4] = 0;
        ((u32 *)this)[5] = 0;
        ((u32 *)this)[6] = 0;
        ((u32 *)this)[7] = 0;
        ((u32 *)this)[8] = 0;
        ((u32 *)this)[9] = 0;
        ((u32 *)this)[10] = 0;
        ((u32 *)this)[11] = 0;
        ((u32 *)this)[12] = 0;
        a[0] = src->a[0];
        a[1] = src->a[1];
        a[2] = src->a[2];
        a[3] = src->a[3];
        a[4] = src->a[4];
        a[5] = src->a[5];
        a[6] = src->a[6];
        a[7] = src->a[7];
        a[8] = src->a[8];
        m24 = arg;
        m28 = 0;
        m2a = mode;
    }
};

struct PcMenuMake {
    PcMenuSrc *src;   // +0x0
    u32 unk_4[7];
    PcMenuWork *work; // +0x20
};

struct PcMenuOwner {
    u32 heap;         // +0x0
    PcMenuMake make;  // +0x4
};

#endif
