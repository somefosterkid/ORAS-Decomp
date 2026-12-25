//! DllField:0x0001B670 sub_DllField_0001B670
#include "types.h"
#include "DllField/Unk_DllField_0001B670.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_0001B670(Unk_DllField_0001B670 *self, int value, int value2)
{
    if (self->m_4 != 0) {
        value2 = self->m_8;
    }
    if (self->m_4 == 0 || value2 == 0) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    if (value != 0) {
        if (value == 1) {
            self->m_4->vf51(0, 1.0f);
            return;
        }
        sub_DllField_00000330(0, 0, 0);
    }
    self->m_4->vf51(0, 0.0f);
    return;
}
