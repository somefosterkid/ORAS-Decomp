//! 0x003A505C sub_main_003A505C
#include "types.h"
#include "main/SoundSystem.h"
#include "main/Unk_main_vtable_005DC1C4.h"
#include "main/sub_main_0032AD84.h"

extern "C" void sub_main_003A505C(gfl::snd::SoundSystem *self, u32 index, const Vec3 *pos) {
    if (self->m_710 > index) {
        sub_main_0032AD84(&self->m_708[index], pos);
    }
}
