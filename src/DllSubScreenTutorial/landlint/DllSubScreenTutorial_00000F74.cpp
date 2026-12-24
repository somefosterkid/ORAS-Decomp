//! DllSubScreenTutorial:0x00000F74 sub_DllSubScreenTutorial_00000F74
#include "types.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"
extern "C" s32 sub_DllSubScreenTutorial_000002D8(Unk_DllSubScreenTutorial_vtable_000022B0 *);
extern const Unk_PtmfWords data_DllSubScreenTutorial_00002000[];
extern "C" void sub_DllSubScreenTutorial_00000F74(Unk_DllSubScreenTutorial_vtable_000022B0 *self) {
    sub_DllSubScreenTutorial_000002D8(self);
    if (self->m_step != 0 && self->m_84 != 0) {
        if ((self->*(self->m_step))() != 0) {
            Unk_PtmfWords next = data_DllSubScreenTutorial_00002000[2];
            self->m_stepWords = next;
            self->m_88 = 0;
        }
    }
}
