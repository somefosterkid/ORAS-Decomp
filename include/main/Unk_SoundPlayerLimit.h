#ifndef INCLUDE_MAIN_UNK_SOUNDPLAYERLIMIT_H
#define INCLUDE_MAIN_UNK_SOUNDPLAYERLIMIT_H

#include "types.h"
// the counts 0x00330EE8 compares before it picks the sound to drop (names are guesses)
struct Unk_SoundPlayerLimit {
    s32 m_0;
    u8 unk_4[0x8];
    s32 m_c;
};

#endif
