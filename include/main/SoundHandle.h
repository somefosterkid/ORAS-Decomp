#ifndef HOIST_SOUNDHANDLE_H
#define HOIST_SOUNDHANDLE_H

#include "types.h"

namespace gfl {
namespace snd {
struct SoundHandle {
    void* m_sound;

    void Stop() {
        if (m_sound != 0) {
            sub_0032F018(m_sound);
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
