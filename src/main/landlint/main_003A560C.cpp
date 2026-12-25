//! 0x003A560C sub_main_003A560C
#include "types.h"
#include "main/SoundHandle.h"
#include "main/SoundSystem.h"
extern "C" void sub_main_003A560C(gfl::snd::SoundSystem *self, u32 idx, s32 frames, f32 volume) {
    if (idx < self->m_handleCount) {
        gfl::snd::SoundHandle &h = self->m_handles[idx];  // needed for the match
        h.SetVolume(frames, volume);
    }
}
