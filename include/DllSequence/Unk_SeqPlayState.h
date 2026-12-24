#ifndef DLLSEQUENCE_UNK_SEQPLAYSTATE_H
#define DLLSEQUENCE_UNK_SEQPLAYSTATE_H

#include "types.h"

// Object behind ICommand::m_14 (role unknown; name is a guess, the offsets are the game's).
struct Unk_SeqPlayState {
    u8 pad_0[0x182c];
    u32 m_182c;
    u32 m_1830;
};

#endif
