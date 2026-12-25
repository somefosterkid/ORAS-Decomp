//! 0x003A5594 sub_main_003A5594
#include "types.h"
#include "main/SoundHandle.h"
#include "main/SoundSystem.h"
extern "C" void sub_main_0032EEA8(gfl::snd::SoundInstance *sound, s32 a, s32 b);
static __forceinline gfl::snd::SoundInstance *const &At(const gfl::snd::SoundSystem *s, u32 i) {
    return s->m_handles[i].m_sound;
}
static __forceinline void Call(gfl::snd::SoundInstance *const &sound, s32 a, s32 b) {
    if (sound) sub_main_0032EEA8(sound, a, b);
}
extern "C" void sub_main_003A5594(gfl::snd::SoundSystem *self, u32 index, s32 a, s32 b) {
    if (index < self->m_handleCount)
        Call(At(self, index), a, b);
}
