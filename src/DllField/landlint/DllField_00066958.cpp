//! DllField:0x00066958 sub_DllField_00066958
#include "types.h"
#include "DllField/FieldRandom.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/Unk_DllField_00066A0C.h"
#include "DllField/Unk_DllField_Records_61D28.h"
#include "DllField/sub_DllField_00000DF8.h"
#include "proto/sub_DllField_00001380.h"

extern "C" void sub_DllField_00066958(Unk_DllField_00066A0C *self) {
    s8 left;
    u8 dir;
    Unk_DllField_00066A0C_Work *work = &self->m_C;
    sub_DllField_000013D0(self->m_0);
    FieldMoveActor *actor = self->m_0;
    if ((work->m_6 != 0) || (left = work->m_5 - 1, work->m_5 = (u8)left, ((s32)left > 0)) || (work->m_5 = (u8)data_DllField_000F5660[sub_DllField_00000BF8(4U)], dir = work->m_0[sub_DllField_00000BF8(work->m_4)], (sub_DllField_00000DF8(actor, dir, 0) != 0))) {
        sub_DllField_00001380(actor, 1, sub_DllField_00000C30(actor));
        return;
    }
    sub_DllField_00001380(actor, 0x14, dir);
}
