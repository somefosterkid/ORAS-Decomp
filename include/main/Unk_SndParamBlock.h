#ifndef INCLUDE_MAIN_UNK_SNDPARAMBLOCK_H
#define INCLUDE_MAIN_UNK_SNDPARAMBLOCK_H

#include "types.h"

// a flagged set of parameters; names guessed
struct Unk_SndParamValues {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    s32 m_c;
};

struct Unk_SndParamBody {
    s32 flags;
    Unk_SndParamValues values;
};

struct Unk_SndParamBlock {
    u32 m_0;
    Unk_SndParamBody body;
};

#endif
