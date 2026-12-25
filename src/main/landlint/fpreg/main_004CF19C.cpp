//@flags: fpreg
//! 0x004CF19C sub_main_004CF19C
#include "types.h"
#include "main/SoundHandle.h"
#include "main/SoundSystem.h"
extern "C" u32 sub_00152EFC(void *mgr, u32 id);
extern "C" void sub_0032BD70(gfl::snd::SoundTemp *t, void *handle);
extern "C" void sub_0032BD34(gfl::snd::SoundTemp *t);
extern "C" s32 sub_main_004BEFDC(void *sound);
extern "C" s32 sub_main_004CF19C(gfl::snd::SoundSystem *self, u32 idx) {
    if (idx < self->m_handleCount) {
        gfl::snd::SoundHandle *h = &self->m_handles[idx];
        u32 id = h->m_sound != 0 ? h->m_sound->m_bankId : 0;
        if (h->m_sound != 0) {
            if (sub_00152EFC(self->m_mgr, id) == 2) {
                gfl::snd::SoundTemp t;
                sub_0032BD70(&t, h);
                s32 r = t.m_sound != 0 ? sub_main_004BEFDC(t.m_sound) : -1;
                sub_0032BD34(&t);
                return r;
            }
        }
    }
    return -1;
}
