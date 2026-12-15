#include "Unk_PmfCallers.h"

// 0x0052CEA0 family (set flag, then call): game pushes r4/r5, scheduling not reproduced

//! code.bin:0x0052D198 sub_0052D198
void sub_0052D198(Unk_BoundCallItem40 *self) {
    (self->m_target->*self->m_fn)(self->m_arg);
}

//! code.bin:0x0052D1D8 sub_0052D1D8
void sub_0052D1D8(Unk_BoundCallItem3C *self) {
    (self->m_target->*self->m_fn)(self->m_arg);
}

//! code.bin:0x0052D218 sub_0052D218
void sub_0052D218(Unk_BoundCallItem40 *self) {
    (self->m_target->*self->m_fn)(self->m_arg);
}

//! code.bin:0x0052D288 sub_0052D288
void sub_0052D288(Unk_BoundCallItem40 *self) {
    (self->m_target->*self->m_fn)(self->m_arg);
}
