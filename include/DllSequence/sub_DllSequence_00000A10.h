// g6t4595: types for functions that match the game; names are guesses, offsets are the game's
#ifndef INCLUDE_DLLSEQUENCE_SUB_DLLSEQUENCE_00000A10_H
#define INCLUDE_DLLSEQUENCE_SUB_DLLSEQUENCE_00000A10_H

#include "types.h"

struct Unk_SeqAnimRes {
    u8 m_pad0[0x1c];
    f32 m_1c;  // added to the first frame: the length in frames
};

extern "C" Unk_SeqAnimRes *sub_DllSequence_00000A10(void *obj);

#endif
