//@flags: fpreg

//! 0x00334F24 sub_main_00334F24
#include "types.h"
#include "Unk_main_vtable_005DC73C.h"
extern "C" void sub_main_003318BC(Unk_StreamVoice *voice, s32 pause);
static __forceinline void UpdatePause(Unk_main_vtable_005DC73C *self, bool flag)
{
    bool pause = false;
    if (self->m_e) {
        pause = true;
    }
    if (self->m_54) {
        pause = true;
    }
    if (self->m_53 != pause) {
        for (u32 i = 0; i < self->m_fc; i++) {
            Unk_StreamVoice *voice = self->m_tracks[i].m_30;
            if (voice != 0) {
                sub_main_003318BC(voice, pause);
            }
        }
        self->m_53 = pause;
    }
}
extern "C" void sub_main_00334F24(Unk_main_vtable_005DC73C *self, bool flag)
{
    Unk_main_vtable_005DC73C * arg1_0 = self;
    self->m_e = flag;
    if (flag) {
        self->m_54 = true;
    }
    UpdatePause(arg1_0, flag);
}
