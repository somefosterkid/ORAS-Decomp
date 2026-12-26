#ifndef UNK_DLLSTATUS_READERWORK_H
#define UNK_DLLSTATUS_READERWORK_H

#include "types.h"

struct Unk_DllStatus_ReaderWork {
    u8 unk_0[4];
    void *m_heap;   // +0x4
    u8 unk_8[4];
    void *m_c;      // +0xc
    u8 unk_10[4];
    void *m_14;     // +0x14
};

#endif
