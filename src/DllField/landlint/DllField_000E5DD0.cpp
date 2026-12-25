//! DllField:0x000E5DD0 sub_DllField_000E5DD0
#include "types.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/Unk_DllField_000E5DD0.h"
#include "DllField/sub_DllField_0007DB2C.h"

extern "C" void sub_DllField_000E5DD0(Unk_DllField_000E5DD0_Self *self, void *ptr, s32 value) {
    Unk_DllField_000E5DD0_Pair pair;
    pair = data_DllField_000F1000.m_18;
    pair.m_0 = self->m_f0;
    sub_DllField_0007DB2C(self->m_10c, &pair, self->m_140, ptr, value);
}
