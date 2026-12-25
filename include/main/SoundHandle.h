#ifndef HOIST_SOUNDHANDLE_H
#define HOIST_SOUNDHANDLE_H

#include "types.h"
#include "main/Unk_main_vtable_005DC398.h"

extern "C" void sub_0032F018(void* handle);
extern "C" void sub_0032F1A0(void* handle);
extern "C" void sub_0032F1A8(void* sound, s32 frames, f32 volume);

namespace gfl {
namespace snd {
typedef Unk_main_vtable_005DC398 SoundInstance;  // m_ac (bank id) at +0xAC

// Temporary copy of a handle (copy-constructed / destructed around per-handle setters).
struct SoundTemp {
    void* m_sound;
    void SetPan(s32 arg, s32 pan);
};

struct SoundHandle {
    SoundInstance* m_sound;

    void SetParam(s32 v);
    void Stop() {
        if (m_sound != 0) {
            sub_0032F018(m_sound);
        }
    }
    void SetVolume(s32 frames, f32 volume) {
        if (m_sound != 0) {
            sub_0032F1A8(m_sound, frames, volume);
        }
    }
    void Pause() {
        if (m_sound != 0) {
            sub_0032F1A0(m_sound);
        }
    }
};
}
}

#endif
