//@flags: fpreg
//! DllField:0x000E42FC sub_DllField_000E42FC
#include "types.h"
#include "iface/Unk_iface_field_mmodel_FieldMoveModelEffectMoveEffectBase.h"
#include "DllField/Unk_DllField_000E42FC.h"
#include "proto/sub_DllField_00000D98.h"
#include "DllField/sub_DllField_000018E8.h"

extern "C" void sub_DllField_000E42FC(Unk_iface_field_mmodel_FieldMoveModelEffectMoveEffectBase *unused_g6, Unk_DllField_000E42FC_Arg1 *value) {
    f32 spf_0[4];
    s32 count;
    s32 i;

    value->m_08->vf64(1, 0);
    sub_DllField_00000D98(value->m_00, &value->m_10);
    count = sub_DllField_000018E8(value->m_08);
    for (i = 0; i < count; i = i + 1) {
        spf_0[0] = 0.0f;
        spf_0[1] = 0.0f;
        spf_0[2] = 0.0f;
        spf_0[3] = 1.0f;
        value->m_08->vf21(i, 0, spf_0);
        spf_0[3] = 0.0f;
        value->m_08->vf20(i, 0, spf_0);
    }
}
