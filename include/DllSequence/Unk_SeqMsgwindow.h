#ifndef DLLSEQUENCE_UNK_SEQMSGWINDOW_H
#define DLLSEQUENCE_UNK_SEQMSGWINDOW_H

#include "types.h"

// Data of CommandMsgwindowDisp (DllSequence:0x00008A60). Names are guesses; only the layout is the game's.
// 20-byte record; the first word is set to the context's archive (+0x280)
struct Unk_SeqMsgRec {
    u32 w[5];
};

struct Unk_SeqMsgRecPair {
    Unk_SeqMsgRec r[2];
};

struct Unk_SeqMsgTail {
    u32 a[4];
    u8 b0;
    u8 b1;
    u16 h;
};

// block handed to the sequence call
struct Unk_SeqMsgBlock {
    u32 w0;
    Unk_SeqMsgTail t;
};

struct Unk_SeqRodata_00015400 {
    u8 pad0[0x2a0];
    Unk_SeqMsgRecPair pair;  // +0x2a0
    u32 gap;
    Unk_SeqMsgTail tail;     // +0x2cc
};

extern Unk_SeqRodata_00015400 data_00015400;

#endif
