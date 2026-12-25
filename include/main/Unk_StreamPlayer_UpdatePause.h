#ifndef INCLUDE_UNK_STREAMPLAYER_UPDATEPAUSE
#define INCLUDE_UNK_STREAMPLAYER_UPDATEPAUSE

#include "types.h"
#include "Unk_main_vtable_005DC73C.h"
#include "main/sub_main_003318BC.h"

// pauses or resumes every track's voice when the player's combined pause state changes
static __forceinline void UpdatePause(Unk_main_vtable_005DC73C *self)
{
    bool pause = false;
    if (self->m_e) pause = true;
    if (self->m_54) pause = true;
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

#endif
