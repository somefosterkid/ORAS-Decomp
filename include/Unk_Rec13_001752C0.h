#ifndef UNK_REC13_001752C0_H
#define UNK_REC13_001752C0_H

#include "types.h"

// Reader of a wave archive file (signature CWAR); 0x001752C0 fills it, 0x0016B1A8 gives the address of one wave.
struct Unk_Rec13_001752C0 {
    const void *m_0;  // file
    const u32 *m_4;  // info block: number of waves, then the table
    const void *const *m_8;  // addresses of loaded waves, if the archive is loaded wave by wave
    bool m_C;  // the file is valid
};

#endif
