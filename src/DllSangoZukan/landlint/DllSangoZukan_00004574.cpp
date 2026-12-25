//! DllSangoZukan:0x00004574 sub_DllSangoZukan_00004574
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AF4.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312A8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Batch4599.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Flow140FC.h"
#include "DllSangoZukan/sub_DllSangoZukan_00001BB4.h"

extern "C" u32 sub_DllSangoZukan_00004574(Unk_DllSangoZukan_vtable_00030AF4 *param_1)
{
    Unk_DllSangoZukan_vtable_000312A8 *pUVar1;
    Unk_DllSangoZukan_vtable_000312A8 *pUVar1_c;
    Unk_DllSangoZukan_vtable_00030AF4_Poly *pUVar2;
    u32 uVar3;
    Unk_DllSangoZukan_ListSetup setup;
    if (!(param_1->m_24 == 0)) {
        setup.m_0 = param_1->m_30;
        setup.m_4 = param_1->m_34;
        setup.m_8 = param_1->m_28;
        setup.m_c = param_1->m_2c;
    } else {
        setup.m_0 = param_1->m_8;
        setup.m_4 = param_1->m_c;
        setup.m_8 = 5;
        setup.m_c = 10;
    }
    setup.m_10 = param_1->m_10->m_8;
    setup.m_14 = param_1->m_10->m_1c->m_38;
    setup.m_18 = param_1->m_10->m_24->m_28;
    setup.m_1c = param_1->m_10->m_20;
    setup.m_20 = param_1->m_14;
    setup.m_24 = 0;
    pUVar1 = (Unk_DllSangoZukan_vtable_000312A8 *)sub_DllSangoZukan_00000210(0x58, param_1->m_8);
    pUVar1_c = pUVar1;
    pUVar2 = (pUVar1_c != 0) ? reinterpret_cast<Unk_DllSangoZukan_vtable_00030AF4_Poly *>(sub_DllSangoZukan_00001BB4(pUVar1_c, &setup, param_1->m_24, param_1->m_38)) : 0;
    param_1->m_20 = pUVar2;
    u8 *count = &param_1->m_4;
    uVar3 = (*count) + 1;
    (*count) = ((u32) uVar3 % 12U);
    return 0;
}
