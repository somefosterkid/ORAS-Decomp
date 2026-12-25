//! 0x003A5250 sub_main_003A5250
#include "types.h"
#include "main/SoundSystem.h"
#include "main/Unk_main_vtable_005DC1C4.h"

extern "C" void sub_main_003A5250(gfl::snd::SoundSystem *self, u32 index, f32 value) {
    if (self->m_710 > index) {
        Unk_main_vtable_005DC1C4 *player = &self->m_708[index];  // needed for the match
        player->m_4c = value;
    }
}
