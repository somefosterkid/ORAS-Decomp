#ifndef INCLUDE_FSFILEHANDLE_H
#define INCLUDE_FSFILEHANDLE_H

#include "types.h"

// File handle used by the FS streams (+0x18 is the argument handed to error callbacks).
struct FsFileHandle {
    u8 unk_0[0x18];
    void * m_18;
};

#endif
