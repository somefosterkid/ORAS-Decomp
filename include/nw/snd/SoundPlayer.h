#ifndef NW_SND_SOUNDPLAYER_H
#define NW_SND_SOUNDPLAYER_H

#include "types.h"
#include "Unk_DListOwner.h"

// One player of the archive player (+0x1c of Unk_main_vtable_005DC360, 0x5c bytes each). The names are guesses.
struct Unk_SoundPlayer {
    Unk_DListHead m_0;  // +0x0, sounds by start order
    Unk_DListHead m_c;  // +0xc, sounds by priority
    Unk_DListHead m_18;  // +0x18
    u8 unk_24[0xc];
    s32 m_30;  // +0x30, highest number of sounds
    u8 unk_34[4];
    u32 m_38;  // +0x38, not 0: it loads data that is not in memory yet
    f32 m_3c;
    f32 m_40;
    s32 m_44;
    f32 m_48;
    f32 m_4c;
    f32 m_50;
    f32 m_54;
    u8 m_58;  // +0x58, which of two sounds with the same priority stays
};

#endif
