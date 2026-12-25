//! 0x003A53E0 sub_main_003A53E0
#include "types.h"
#include "Unk_main_0039DE78.h"
#include "main/SoundSystem.h"
#include "main/sub_main_001282BC.h"
#include "main/sub_main_003A53E0.h"

extern "C" void sub_main_003A53E0(gfl::snd::SoundSystem *self, s32 a, s32 b) {
    sub_main_001282BC(a, b);
    if (self->m_824 != 0) {
        sub_main_00139DA4(self->m_824);
        self->m_824 = 0;
    }
}
