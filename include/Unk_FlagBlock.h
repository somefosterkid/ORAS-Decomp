#ifndef UNK_FLAGBLOCK_H
#define UNK_FLAGBLOCK_H

#include "types.h"

void* sub_00145334(void* dst, const void* src, u32 size);

// A 0xC8-byte body followed by a word of flag bits; assignment copies the flags one by one, then the body.
struct Unk_FlagBlock {
    u8 m_body[0xc8];
    u32 m_f0 : 1;
    u32 m_f1 : 1;
    u32 m_f2 : 1;
    u32 m_f3 : 1;
    u32 m_f4 : 1;
    u32 m_f5 : 1;
    u32 m_f6 : 1;
    u32 m_f7 : 1;
    u32 m_f8 : 1;
    u32 m_byte : 8;
    u32 m_rest : 15;

    Unk_FlagBlock* Assign(const Unk_FlagBlock* o);
};

#endif
