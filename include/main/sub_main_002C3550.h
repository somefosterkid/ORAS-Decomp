#ifndef INCLUDE_MAIN_SUB_MAIN_002C3550_H
#define INCLUDE_MAIN_SUB_MAIN_002C3550_H

#include "types.h"
// the voices a sound holds, at most one per channel
struct Unk_002C3550_Voice;
struct Unk_002C3550_Voices {
    Unk_002C3550_Voice *m_voices[2];
    int m_count;
};

extern "C" void sub_main_002C3550(Unk_002C3550_Voice *voice, u8 mode);

#endif
