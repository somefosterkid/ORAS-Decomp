//! 0x00334894 sub_main_00334894
#include "types.h"
#include "Unk_main_vtable_005DC73C.h"

extern "C" void sub_main_00334894(Unk_main_vtable_005DC73C *self) {
    u32 i;
    u32 j;

    self->Unk_main_vtable_005DC704::vf2();
    self->m_50 = 0;
    self->m_51 = 0;
    self->m_53 = 0;
    self->m_54 = 0;
    self->m_55 = 0;
    self->m_52 = 0;
    {
        u32 *at = &self->m_58;
        *at = 0;
    }
    self->m_f4 = 1.0f;
    self->m_f8 = 0x7F;
    self->m_f9 = 0;
    i = 0;
    self->m_fa = 0;
    for (;;) {
        Unk_StreamChannelSlot *slot = &self->m_channelSlots[i];
        i += 1;
        slot->m_0 = 0;
        slot->m_c = 0;
        slot->m_d = 0x7F;
        slot->m_e = 0x40;
        slot->m_18 = 1.0f;
        slot->m_1c = 0.0f;
        slot->m_20 = 0.0f;
        if (!(i < 4U)) break;
    }
    j = 0;
    for (;;) {
        Unk_StreamTrack *track = &self->m_tracks[j];
        j += 1;
        track->m_0 = 0;
        track->m_30 = 0;
        if (j >= 8U) break;
    }
}
