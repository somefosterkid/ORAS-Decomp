//@flags: fpreg
//! 0x0032B530 sub_main_0032B530
#include "types.h"
#include "nw/snd_TypedSoundHandles.h"
static __forceinline void Attach(nw::snd::SoundAHandle *self, nw::snd::internal::SoundA *sound) {
    self->m_sound = sound;
    if (sound->IsAttachedTempSpecialHandle()) {
        self->m_sound->DetachTempSpecialHandle();
    }
    self->m_sound->m_tempSpecialHandle = self;
}
extern "C" nw::snd::SoundAHandle *sub_main_0032B530(nw::snd::SoundAHandle *self, nw::snd::AttachedSound *handle) {
    self->m_sound = 0;
    nw::snd::internal::BasicSound *object;
    if (handle && (object = handle->m_sound) != 0) {
        if (nw::snd::internal::SoundA *sound = nw::ut::DynamicCast<nw::snd::internal::SoundA>(object)) {
            Attach(self, sound);
        }
    }
    return self;
}
