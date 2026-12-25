//! DllField:0x0008BD00 sub_DllField_0008BD00
#include "types.h"
#include "DllField/Unk_DllField_vtable_001072DC.h"
#include "DllField/sub_DllField_0008BD00.h"
#include "DllField/FieldSlide.h"
#include "DllField/FieldPoolSpawn.h"

extern "C" s32 sub_DllField_0008BD00(Unk_DllField_vtable_001072DC_24 *self, s32 phase)
{
    data_DllField_00141690.m_40 = sub_DllField_00002170();
    if (self->m_steps[self->m_step][phase]) {
        switch ((self->*self->m_steps[self->m_step][phase])(phase)) {
        case 0:
            break;
        case 1:
            self->SetStep(self->m_step + 1);
            break;
        case 2:
            self->SetStep(0);
            return 1;
        }
    }
    return 0;
}
