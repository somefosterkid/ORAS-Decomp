//@flags: fpreg
//! 0x003A518C sub_main_003A518C
#include "types.h"
#include "main/SoundHandle.h"
#include "main/SoundSystem.h"
#include "main/sub_main_00152EFC.h"
#include "main/sub_main_0032DF1C.h"
#include "main/sub_main_0032DEE8.h"
#include "main/sub_main_0032BD70.h"
#include "main/sub_main_0032BD34.h"
#include "main/sub_main_0032F5D0.h"
#include "main/sub_main_00330214.h"
static __forceinline void Play2(Unk_main_Owner_0032F5D0 *p, s32 a, u32 b, f32 f) { if (p != 0) sub_main_0032F5D0(p, a, b, f); }
static __forceinline void Play1(nw::snd::internal::SoundB *p, s32 a, f32 f) { if (p != 0) sub_main_00330214(p, a, f); }
extern "C" void sub_main_003A518C(gfl::snd::SoundSystem *soundSystem, u32 count, s32 value, u32 value2, f32 arg_s0) {
    if ((u32) soundSystem->m_handleCount <= count) {
        return;
    }
    gfl::snd::SoundHandle *soundHandle = soundSystem->m_handles + count;
    if (soundHandle->m_sound == 0) {
        return;
    }
    switch (sub_main_00152EFC(soundSystem->m_mgr, soundHandle->m_sound ? soundHandle->m_sound->m_ac : 0)) {
    case 1: {
        nw::snd::SoundBHandle soundBHandle;
        sub_main_0032DF1C(&soundBHandle, reinterpret_cast<nw::snd::AttachedSound *>(soundHandle));
        Play1(soundBHandle.m_sound, value, arg_s0);
        sub_main_0032DEE8(&soundBHandle);
        break;
    }
    case 2: {
        gfl::snd::SoundTemp soundBHandle;
        sub_main_0032BD70(&soundBHandle, soundHandle);
        Play2(static_cast<Unk_main_Owner_0032F5D0 *>(soundBHandle.m_sound), value, value2, arg_s0);
        sub_main_0032BD34(&soundBHandle);
        break;
    }
    }
}
