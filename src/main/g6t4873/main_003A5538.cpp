//@flags: O2
//! 0x003A5538 sub_main_003A5538
#include "types.h"
#include "main/SoundSystem.h"
#include "main/sub_main_003A5538.h"
#include "main/sub_main_0032B44C.h"
#include "main/sub_main_0032EFB0.h"

extern "C" u32 sub_main_003A5538(gfl::snd::SoundSystem *self, u32 index, s32 res, s32 a3, Unk_main_0012760C_Buf *buf) {
    if (index < self->m_handleCount) {
        gfl::snd::SoundHandle *handle = self->m_handles + index;
        s32 ok = sub_main_0032B44C(&self->m_player, handle, res, buf);
        gfl::snd::SoundInstance *sound = handle->m_sound;
        u32 a32 = a3;  // needed for the match
        if (sound != 0) {
            sub_main_0032EFB0(sound, a32);
        }
        if ((ok & 0xff) == 0) {
            return 1;
        }
    }
    return 0;
}
