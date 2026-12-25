//@flags: fpreg
//! DllField:0x00096BA8 sub_DllField_00096BA8
#include "types.h"
#include "DllField/Unk_DllField_VarSetWork.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00003878.h"
#include "proto/sub_DllField_000028A0.h"
#include "DllField/FieldBatch26A74.h"

extern "C" void sub_DllField_00096BA8(Unk_DllField_Work_00096BA8 *self, Unk_DllField_Env_00096BA8 *env) {
    s32 value;
    Unk_DllField_VarWork *vars = sub_DllField_000013E0(sub_DllField_00001048())->m_90var;
    Unk_DllField_Record_00096BA8 *record = self->m_4;
    u8 kind = record->m_0;
    Unk_DllField_MsgTarget_00096BA8 *target = env->m_64;
    if (kind != 0) {
        value = 1;
        if (kind == 1) {
            value = 0;
        }
        if (record->m_a != 0) {
            Unk_DllField_MsgTarget_00096BA8 *a0 = target;  // needed for the match
            sub_DllField_00003878(a0, record->m_9, record->m_8, value);
            sub_DllField_000028A0(vars, self->m_e, record->m_8);
            sub_DllField_000028A0(vars, self->m_10, record->m_b);
        } else {
            sub_DllField_000028A0(vars, self->m_e, 0U);
            sub_DllField_000028A0(vars, self->m_10, 0U);
        }
        sub_DllField_000028A0(vars, self->m_c, (u16) (s8) record->m_a);
    }
    if (self->m_4 != 0) {
        sub_DllField_000002D8(self->m_4);
        self->m_4 = 0;
    }
}
