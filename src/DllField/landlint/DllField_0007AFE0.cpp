//! DllField:0x0007AFE0 sub_DllField_0007AFE0
#include "types.h"
#include "DllField/Unk_DllField_0007AFE0.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_0007AFE0(Unk_DllField_0007AFE0 *self) {
    if ((self->m_518 != 0) && (self->m_519 != 0)) {
        Unk_DllField_0007AFE0_Sub *sub = &self->m_1d0;  // needed for the match
        sub->vf51(0);
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
