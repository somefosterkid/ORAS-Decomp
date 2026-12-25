//! 0x00464A7C sub_main_00464A7C
//@flags: fpreg
#include "types.h"
#include "main/Unk_batch_00460F28.h"

extern "C" void sub_main_00464A7C(Unk_sub_main_00464A7C_Obj *self, s32 a1, s32 a2, s32 a3, CopyBlock<f32, 7> rec, s32 idx) {
    self->m_14[idx].m_0 = a1;
    self->m_14[idx].m_4 = a2;
    self->m_14[idx].m_8 = a3;
    self->m_14[idx].m_c = rec;
}
