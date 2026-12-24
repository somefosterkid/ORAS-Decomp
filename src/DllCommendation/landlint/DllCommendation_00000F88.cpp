//! DllCommendation:0x00000F88 sub_DllCommendation_00000F88
#include "types.h"
#include "DllCommendation/CommendationStep.h"
extern "C" s32 sub_DllCommendation_00000330(CommendationWork *);
extern const Unk_PtmfWords data_DllCommendation_00002000[];
extern "C" void sub_DllCommendation_00000F88(CommendationWork *self) {
    sub_DllCommendation_00000330(self);
    if (self->m_step != 0 && self->m_80 != 0) {
        if ((self->*(self->m_step))() != 0) {
            Unk_PtmfWords next = data_DllCommendation_00002000[2];
            self->m_stepWords = next;
            self->m_84 = 0;
        }
    }
}
