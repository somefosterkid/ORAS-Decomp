#ifndef UNK_HASHBUF_H
#define UNK_HASHBUF_H

#include "types.h"

// A counted run of 16-bit units with its checksum seed. Names guessed.
struct Unk_HashBuf {
    u32 m_seed;  // +0
    s32 m_len;   // +4, in units
    u16 *m_data; // +8

    u32 Checksum() const;
};

struct Unk_HashHost {
    u8 unk_00[0x28];
    u8 m_sub[0x20]; // +28
};

#endif
