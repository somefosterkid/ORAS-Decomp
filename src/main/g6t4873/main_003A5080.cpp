//! 0x003A5080 sub_main_003A5080
#include "types.h"
#include "main/SoundHandle.h"
#include "main/SoundSystem.h"
#include "main/sub_main_00152EFC.h"
#include "main/sub_main_0032DF1C.h"
#include "main/sub_main_0032DEE8.h"
#include "main/sub_main_0033016C.h"

static __forceinline void Play(nw::snd::internal::SoundB *sound, f32 value) { if (sound != 0) sub_main_0033016C(sound, value); }

extern "C" void sub_main_003A5080(gfl::snd::SoundSystem *self, u32 index, f32 value) {
    if (index < self->m_handleCount) {
        gfl::snd::SoundHandle *handle = self->m_handles + index;
        if (handle->m_sound != 0 &&
            sub_main_00152EFC(self->m_mgr, handle->m_sound ? handle->m_sound->m_ac : 0) == 1) {
            nw::snd::SoundBHandle typed;
            sub_main_0032DF1C(&typed, reinterpret_cast<nw::snd::AttachedSound *>(handle));
            Play(typed.m_sound, value);
            sub_main_0032DEE8(&typed);
        }
    }
}
