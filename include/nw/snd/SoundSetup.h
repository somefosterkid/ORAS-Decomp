#ifndef NW_SND_SOUNDSETUP_H
#define NW_SND_SOUNDSETUP_H

#include "types.h"
#include "Unk_main_vtable_005DC1FC.h"
#include "Unk_main_vtable_005DC360.h"
#include "main/Unk_StrmPrepare.h"
#include "nw/snd/SoundPlayer.h"

// What a 3D engine hands over with a sound (0x0032EC9C copies it into the sound's +0x1c). The names are guesses.
struct Unk_AmbientInfo {
    void *m_0;  // asked for the priority (0x0032EE24)
    void *m_4;
    void *m_8;  // gives the memory for the copy
    const void *m_c;
    u32 m_10;  // size of m_c
};

// While a sound is set up the file hook is locked; hooks that were switched off for an item without a file of its own are
// switched on again before the lock goes (the same two steps stand before every return of 0x0032C1A4).
inline void Unk_UnlockSoundHooks(Unk_main_vtable_005DC360 *player, bool disabled) {
    if (disabled) {
        player->m_4->m_8->SetEnabled(true);
        player->m_114->SetEnabled(true);
    }
    if (player->m_114 != 0) {
        player->m_114->Unlock();
    }
}

// An item of the archive and its data: what is in memory already and what has to be loaded.
struct Unk_SoundItem {
    Unk_SoundItem() : m_0(0xFFFFFFFF), m_4(0) {}
    u32 m_0;  // item id
    const void *m_4;  // its data
};

// Order for the load thread (0x00336CF4).
struct Unk_WaveLoadArg {
    Unk_WaveLoadArg(Unk_main_vtable_005DC1FC *archive, Unk_SoundDataTable *table, Unk_SoundItem *item, Unk_SoundPlayer *player)
        : m_0(archive), m_4(table), m_8(item), m_c(player) {}
    Unk_main_vtable_005DC1FC *m_0;
    Unk_SoundDataTable *m_4;
    Unk_SoundItem *m_8;
    Unk_SoundPlayer *m_c;
};

// What the wave sound starts with (0x00336E6C).
struct Unk_WaveStart {
    s32 m_0;  // index
    u8 m_4;  // the offset counts samples
    s32 m_8;  // start offset
};

#endif
