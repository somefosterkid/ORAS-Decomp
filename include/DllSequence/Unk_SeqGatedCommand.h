#ifndef DLLSEQUENCE_UNK_SEQGATEDCOMMAND_H
#define DLLSEQUENCE_UNK_SEQGATEDCOMMAND_H

#include "DllSequence/Unk_SeqCommand.h"

// Commands with a skip flag after the base fields. Names are guesses; the flag offsets (+0x38,
// +0x3C, +0x40) are the game's.
struct Unk_SeqGatedCommand38 : Unk_SeqCommand {
    u8 m_pad2B[0x38 - 0x2B];
    u8 m_skip;
    u8 m_pad39[0x40 - 0x39];
    void* m_obj;
};

struct Unk_SeqGatedCommand3C : Unk_SeqCommand {
    u8 m_pad2B[0x3C - 0x2B];
    u8 m_skip;
    u8 m_pad3D[0x44 - 0x3D];
    void* m_obj;
};

struct Unk_SeqGatedCommand40 : Unk_SeqCommand {
    u8 m_pad2B[0x40 - 0x2B];
    u8 m_skip;
    u8 m_pad41[0x44 - 0x41];
    void* m_obj;
};

#endif
