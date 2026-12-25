//! DllField:0x0009CED4 sub_DllField_0009CED4
#include "types.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_struct_0009E764.h"
#include "DllField/Unk_DllField_Batch_g6t5024.h"

extern "C" void sub_DllField_0009CED4(Unk_DllField_Owner_0009CED4 *self) {
    Unk_Params48E51C params;
    s32 value;

    if (self->m_100 == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    params.m_0 = 0;
    params.m_4 = 0;
    params.m_8 = 0;
    params.m_c = 0;
    params.m_10 = 0;
    params.m_14 = 0;
    params.m_18 = 0;
    params.m_1c = 0;
    params.m_20 = 0.0f;
    params.m_24 = 0;
    params.m_28 = 0;
    value = sub_DllField_00004B58(self->m_f4);
    self->m_180 = value;
    self->m_100->m_b70 = value;
    params.m_0 = self->m_100->m_38;
    { s32 *ptr = &self->m_100->m_40; params.m_4 = ptr[0];  // needed for the match
    params.m_8 = self->m_100->m_44;
    params.m_c = self->m_100->m_3c;
    params.m_10 = self->m_100->m_48;
    params.m_14 = self->m_100->m_90;
    params.m_18 = 5;
    params.m_1c = self->m_180;
    params.m_24 = self->m_100->m_34;
    params.m_28 = self;
    sub_DllField_00004B60(self->m_60->m_30, &params); }
}
