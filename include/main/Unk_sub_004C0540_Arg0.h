// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)
#ifndef INCLUDE_UNK_SUB_004C0540_ARG0_H
#define INCLUDE_UNK_SUB_004C0540_ARG0_H

#include "types.h"

struct Unk_SndStringSection;
struct Unk_SndArchiveHeader;

// the sound archive reader
struct Unk_sub_004C0540_Arg0 {
    u8 pad_0[8];
    u32 m_8;    // file version
    u8 pad_c[0x2c];
    Unk_SndStringSection *m_38;
    Unk_SndArchiveHeader *m_3c;
};

#endif
