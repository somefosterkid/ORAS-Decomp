#ifndef DLLSEQUENCE_UNK_SEQPOSCOMMAND_H
#define DLLSEQUENCE_UNK_SEQPOSCOMMAND_H

#include "DllSequence/Unk_SeqCommand.h"

// A command holding a position at +0x2C (or +0x38 in the *At38 variants). Names are guesses.
struct Unk_SeqPosCommand : Unk_SeqCommand {
    u8 m_pad2B;
    Vec3 m_pos2C;
    Vec3 m_pos38;
};

#endif
