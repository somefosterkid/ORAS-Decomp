//@flags: fpreg
//! 0x00334FA4 sub_main_00334FA4
#include "types.h"
#include "main/Unk_StreamPlayer_UpdatePause.h"
#include "main/sub_main_003316F0.h"
#include "main/sub_main_003318DC.h"
#include "main/sub_main_001753A4.h"
#include "main/sub_main_0017A854.h"

extern "C" void sub_main_00334FA4(Unk_main_vtable_005DC73C *self)
{
    if (!self->m_d) {
        for (u32 i = 0; i < self->m_100; i++) {
            Unk_StreamChannelSlot &slot = self->m_channelSlots[i];  // needed for the match
            if (slot.m_0) {
                Unk_StreamWaveInfo info;
                info.m_0 = self->m_80;
                info.m_4 = slot.m_c;
                info.m_8 = self->m_84;
                for (s32 ch = 0; ch < slot.m_c; ch++) {
                    Unk_StreamChannel *channel = slot.m_4[ch];
                    if (channel != 0) {
                        Unk_StreamVoice *voice = channel->m_30;
                        if (voice != 0) {
                            sub_main_003316F0(voice, &info, 0);
                            sub_main_003318DC(voice);
                        }
                    }
                }
            }
        }
        UpdatePause(self);
        self->UnregisterStreamCallback();
        self->m_d = 1;
    }
}
