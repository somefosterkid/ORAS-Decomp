//! DllSangoZukan:0x00004574 sub_DllSangoZukan_00004574
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AF4.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312A8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Batch4599.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Flow140FC.h"
#include "DllSangoZukan/sub_DllSangoZukan_00001BB4.h"

extern "C" u32 sub_DllSangoZukan_00004574(Unk_DllSangoZukan_vtable_00030AF4 *object)
{
    Unk_DllSangoZukan_vtable_000312A8 *pUVar1;
    Unk_DllSangoZukan_vtable_00030AF4_Poly *pUVar2;
    u32 value;
    Unk_DllSangoZukan_ListSetup setup;
    if (!(object->m_24 == 0)) {
        setup.m_0 = object->m_30;
        setup.m_4 = object->m_34;
        setup.m_8 = object->m_28;
        setup.m_c = object->m_2c;
    } else {
        setup.m_0 = object->m_8;
        setup.m_4 = object->m_c;
        setup.m_8 = 5;
        setup.m_c = 10;
    }
    setup.m_10 = object->m_10->m_8;
    setup.m_14 = object->m_10->m_1c->m_38;
    setup.m_18 = object->m_10->m_24->m_28;
    setup.m_1c = object->m_10->m_20;
    setup.m_20 = object->m_14;
    setup.m_24 = 0;
    pUVar1 = (Unk_DllSangoZukan_vtable_000312A8 *)sub_DllSangoZukan_00000210(0x58, object->m_8);
    pUVar2 = (pUVar1 != 0) ? reinterpret_cast<Unk_DllSangoZukan_vtable_00030AF4_Poly *>(sub_DllSangoZukan_00001BB4(pUVar1, &setup, object->m_24, object->m_38)) : 0;
    object->m_20 = pUVar2;
    u8 *count = &object->m_4;
    value = (*count) + 1;
    (*count) = ((u32) value % 12U);
    return 0;
}
