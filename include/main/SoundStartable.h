#ifndef HOIST_SOUNDSTARTABLE_H
#define HOIST_SOUNDSTARTABLE_H

#include "types.h"

namespace nw {
namespace snd {
struct SoundStartable {
    virtual void Slot00();
    virtual void Slot04();
    virtual u32 StartSoundImpl(void* handle, u32 soundId, u32 a, void* startInfo); // +0x08

    u8 StartSound(void* handle, u32 soundId, void* startInfo);
};
}
}

#endif
