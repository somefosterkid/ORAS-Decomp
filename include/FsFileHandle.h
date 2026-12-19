#ifndef INCLUDE_FSFILEHANDLE_H
#define INCLUDE_FSFILEHANDLE_H

#include "types.h"

// File handle used by the FS streams (+0x18 is the argument handed to error callbacks).
struct FsFileHandle {
    u8 unk_0[0x8];
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    void * m_18;
    u8 m_1c;  // +0x1c, classgrow: game access sites
    u8 unk_1D[0x3];
};

#endif
