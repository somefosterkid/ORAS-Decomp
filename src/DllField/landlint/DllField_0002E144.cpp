//! DllField:0x0002E144 sub_DllField_0002E144
#include "types.h"
#include "DllField/Unk_DllField_this_0002DDE0.h"

#include "DllField/sub_DllField_00000F60.h"
extern "C" void sub_DllField_0002E144(Unk_DllField_this_0002DDE0 *param_1, Unk_DllField_this_0002DDE0 *param_2, Unk_DllField_this_0002DDE0 *param_3, Unk_DllField_this_0002DDE0 *param_4, f32 in_s0)
{
    Unk_DllField_this_0002DDE0 *param_3_c = param_3;
    Unk_DllField_this_0002DDE0 *param_4_c = param_4;
    f32 fVar1;
    f32 uVar2;
    f32 fVar3;
    param_2->m_4 = param_3_c->m_4 + in_s0 * (param_4_c->m_4 - param_3_c->m_4);
    fVar3 = param_3_c->m_8;
    f32 arg2_0 = param_4_c->m_8 - fVar3;
    fVar1 = sub_DllField_00000F60(arg2_0);
    {
        f32 fma0 = fVar1 * in_s0;
        uVar2 = sub_DllField_00000F60(fVar3 + fma0);
    }
    param_2->m_8 = uVar2;
    fVar3 = param_3_c->m_C;
    f32 arg3_0 = param_4_c->m_C - fVar3;
    fVar1 = sub_DllField_00000F60(arg3_0);
    {
        f32 fma0 = fVar1 * in_s0;
        uVar2 = sub_DllField_00000F60(fVar3 + fma0);
    }
    param_2->m_C = uVar2;
    fVar3 = param_3_c->m_10;
    f32 arg1_0 = param_4_c->m_10 - fVar3;
    fVar1 = sub_DllField_00000F60(arg1_0);
    {
        f32 fma0 = fVar1 * in_s0;
        uVar2 = sub_DllField_00000F60(fVar3 + fma0);
    }
    param_2->m_10 = uVar2;
    param_2->m_14 = param_3_c->m_14 + in_s0 * (param_4_c->m_14 - param_3_c->m_14);
    param_2->m_18 = param_3_c->m_18 + in_s0 * (param_4_c->m_18 - param_3_c->m_18);
    param_2->m_1C = param_3_c->m_1C + in_s0 * (param_4_c->m_1C - param_3_c->m_1C);
    param_2->m_20 = param_3_c->m_20 + in_s0 * (param_4_c->m_20 - param_3_c->m_20);
    param_2->m_24 = param_3_c->m_24 + in_s0 * (param_4_c->m_24 - param_3_c->m_24);
    return;
}

