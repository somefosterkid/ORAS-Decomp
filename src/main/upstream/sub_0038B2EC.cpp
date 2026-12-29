// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0038B2EC.cpp
#include "main/upstream/sub_0038B2EC.h"
extern "C" void sub_00391EB4(Unk_main_PartOwner* self, Unk_main_Part_sub_0038B2EC* part);
//! 0x0038B2EC sub_0038B2EC
extern "C" void sub_0038B2EC(Unk_main_PartOwner* self) {
    if (self->m_lists == 0) { return; }
    for (s32 i = 0; i < self->m_lists->m_count4; i++) {
        if (self->m_lists->m_parts4[i] != 0) {
            delete self->m_lists->m_parts4[i];
        }
        self->m_lists->m_parts4[i] = 0;
    }
    self->m_lists->m_count4 = 0;
    for (s32 i = 0; i < self->m_lists->m_count3; i++) {
        sub_00391EB4(self, self->m_lists->m_parts3[i]);
        if (self->m_lists->m_parts3[i] != 0) {
            delete self->m_lists->m_parts3[i];
        }
        self->m_lists->m_parts3[i] = 0;
    }
    self->m_lists->m_count3 = 0;
    for (s32 i = 0; i < self->m_lists->m_count2; i++) {
        sub_00391EB4(self, self->m_lists->m_parts2[i]);
        if (self->m_lists->m_parts2[i] != 0) {
            delete self->m_lists->m_parts2[i];
        }
        self->m_lists->m_parts2[i] = 0;
    }
    self->m_lists->m_count2 = 0;
    for (s32 i = 0; i < self->m_lists->m_count1; i++) {
        sub_00391EB4(self, self->m_lists->m_parts1[i]);
        if (self->m_lists->m_parts1[i] != 0) {
            delete self->m_lists->m_parts1[i];
        }
        self->m_lists->m_parts1[i] = 0;
    }
    self->m_lists->m_count1 = 0;
    for (s32 i = 0; i < self->m_lists->m_count0; i++) {
        sub_00391EB4(self, self->m_lists->m_parts0[i]);
        if (self->m_lists->m_parts0[i] != 0) {
            delete self->m_lists->m_parts0[i];
        }
        self->m_lists->m_parts0[i] = 0;
    }
    self->m_lists->m_count0 = 0;
}
