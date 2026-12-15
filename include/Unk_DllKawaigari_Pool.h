#ifndef UNK_DLLKAWAIGARI_POOL_H
#define UNK_DLLKAWAIGARI_POOL_H

#include "types.h"

// Only the offsets are the game's; names are guesses.
// one 96-byte record
class Unk_KgPoolRec {
public:
    u32 unk_0;
    u32 m_4;
    u8 unk_8[0xC];
    u32 m_14;
    u8 unk_18[0x48];
};

class Unk_KgPoolBody {
public:
    Unk_KgPoolRec m_recs[50];
    s32 m_count;
};

class Unk_KgPool {
public:
    u32 m_0;
    Unk_KgPoolBody m_body;
};

extern Unk_KgPool* data_DllKawaigari_0010CD50[5];

u32 f_DllKawaigari_0001FF98(Unk_KgPool* pool);
u32 f_DllKawaigari_0001FF2C(u32* body, u32 base);

#endif
