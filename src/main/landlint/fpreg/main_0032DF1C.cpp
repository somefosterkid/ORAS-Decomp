//@flags: fpreg
//! 0x0032DF1C sub_main_0032DF1C
#include "types.h"
#include "nw/snd_TypedSoundHandles.h"
static __forceinline void Attach(nw::snd::SoundBHandle *self, nw::snd::internal::SoundB *sound) {
    self->m_sound = sound;
    if (sound->IsAttachedTempSpecialHandle()) {
        self->m_sound->DetachTempSpecialHandle();
    }
    self->m_sound->m_tempSpecialHandle = self;
}
extern "C" nw::snd::SoundBHandle *sub_main_0032DF1C(nw::snd::SoundBHandle *self, nw::snd::AttachedSound *handle) {
    self->m_sound = 0;
    nw::snd::internal::BasicSound *object;
    if (handle && (object = handle->m_sound) != 0) {
        if (nw::snd::internal::SoundB *sound = nw::ut::DynamicCast<nw::snd::internal::SoundB>(object)) {
            Attach(self, sound);
        }
    }
    return self;
}
