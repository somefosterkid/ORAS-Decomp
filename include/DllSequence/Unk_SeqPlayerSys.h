// g6t4995: types for functions that match the game; names are guesses, offsets are the game's
#ifndef INCLUDE_DLLSEQUENCE_UNK_SEQPLAYERSYS_H
#define INCLUDE_DLLSEQUENCE_UNK_SEQPLAYERSYS_H
#include "types.h"
struct Unk_SeqFileData {
    u8 unk_0[0x129A0];
    u8 m_129a0;
};
struct Unk_SeqSysData {
    Unk_SeqFileData *m_0;
    u32 m_4;
    u32 m_8;
};
struct Unk_SeqPlayerSys {
    u8 unk_0[0x1C];
    Unk_SeqSysData *m_1c;
};
#endif
