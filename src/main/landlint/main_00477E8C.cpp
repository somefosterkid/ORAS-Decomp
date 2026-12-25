//! 0x00477E8C sub_main_00477E8C
#include "types.h"
#include "main/Unk_main_ToggleIface.h"
#include "DllSequence/Unk_SeqSlot.h"
#include "main/sub_main_003AED98.h"
#include "main/sub_main_003C5128.h"

extern "C" void sub_main_00477E8C(Unk_SeqSlotObj *self, f32 frame) {
    f32 next;
    if (self->m_341 != 0) {
        sub_main_003AED98(self->m_20, frame);
    }
    next = frame + 1.0f;
    if (self->m_351 != 0) {
        self->m_1d0->vf51(0, next);
        Unk_main_ToggleIface *second = self->m_1dc;
        if (second != 0) {
            second->vf51(0, next);
        }
    }
    if (self->m_352 != 0) {
        self->m_1d0->vf51(1, next);
        Unk_main_ToggleIface *second = self->m_1dc;
        if (second != 0) {
            second->vf51(1, next);
        }
        Unk_main_ToggleIface *third = self->m_1e4;
        if (third != 0) {
            third->vf51(1, next);
        }
    }
    if (self->m_420 != 0 && self->m_428 != 0 && frame > 0.0f) {
        sub_main_003C5128(self->m_428, (s32) frame, 1);
    }
    self->m_33a = 1;
}
