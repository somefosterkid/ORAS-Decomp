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
static __forceinline s32 Kind(gfl::snd::SoundHandle *s) { return s->m_sound ? s->m_sound->m_bankId : 0; }
extern "C" void sub_main_003A518C(gfl::snd::SoundSystem *arg0, u32 arg1, s32 arg2, u32 arg3, f32 arg_s0) {
    if ((u32) arg0->m_handleCount <= arg1) {
        return;
    }
    gfl::snd::SoundHandle *temp_r5 = arg0->m_handles + arg1;
    if (temp_r5->m_sound == 0) {
        return;
    }
    switch (sub_main_00152EFC(arg0->m_mgr, Kind(temp_r5))) {
    case 1: {
        nw::snd::SoundBHandle sp0;
        sub_main_0032DF1C(&sp0, reinterpret_cast<nw::snd::AttachedSound *>(temp_r5));
        Play1(sp0.m_sound, arg2, arg_s0);
        sub_main_0032DEE8(&sp0);
        break;
    }
    case 2: {
        gfl::snd::SoundTemp sp0;
        sub_main_0032BD70(&sp0, temp_r5);
        Play2(static_cast<Unk_main_Owner_0032F5D0 *>(sp0.m_sound), arg2, arg3, arg_s0);
        sub_main_0032BD34(&sp0);
        break;
    }
    }
}
