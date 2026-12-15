#ifndef DLLFIELD_FIELDDISPOSEOWNER_H
#define DLLFIELD_FIELDDISPOSEOWNER_H

#include "types.h"

// Names unknown, only offsets are the game's.
struct FieldDisposeBuf {
    u8 unk_0[0x1C];
    void *m_buffer;   // +0x1C, freed with operator delete
};

struct FieldDisposeOwner {
    u8 unk_0[0x88];
    FieldDisposeBuf m_buf;   // +0x88
};

struct FieldDisposeSys {
    u8 unk_0[0x1C];
    FieldDisposeOwner *m_owner;   // +0x1C
};

#endif
