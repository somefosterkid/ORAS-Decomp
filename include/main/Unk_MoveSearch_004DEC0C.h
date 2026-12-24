#ifndef INCLUDE_UNK_MOVESEARCH_004DEC0C_H
#define INCLUDE_UNK_MOVESEARCH_004DEC0C_H
#include "types.h"
#include "Vec3.h"
struct Unk_MoveList_004DEC0C;
struct Unk_MoveQuery_004DEC0C;
struct Unk_MoveOwner_004DEC0C {
    u8 pad_0[0x7C];
    s32 m_7c;
};
// The members of the move model that 0x004DEC0C reads.
struct Unk_MoveSearch_004DEC0C {
    u8 pad_0[8];
    u32 m_8;
    u8 pad_c[0x108];
    Vec3 m_114;
    u8 pad_120[0x77C];
    Unk_MoveList_004DEC0C *m_89c;
    Unk_MoveOwner_004DEC0C *m_8a0;
};
#endif
