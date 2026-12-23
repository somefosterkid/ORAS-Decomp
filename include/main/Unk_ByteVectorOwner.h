#ifndef UNK_BYTEVECTOROWNER_H
#define UNK_BYTEVECTOROWNER_H
#include "types.h"
// Names are guesses; only the offsets are the game's.
struct Unk_ByteVector {
    u8 *m_begin;
    u8 *m_end;
    u8 *m_capEnd;
};
struct Unk_ByteVectorOwner {
    u8 unk_0[0xc];
    Unk_ByteVector m_c;
};
#endif
