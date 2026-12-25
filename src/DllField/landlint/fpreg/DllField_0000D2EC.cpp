//@flags: fpreg
//! DllField:0x0000D2EC _ZN28Unk_DllField_vtable_00106C94C1EPvjS0_S0_S0_iP28Unk_DllField_struct_000099D8b
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106C94.h"
#include "DllField/Unk_000C3168.h"
#include "DllField/sub_DllField_00092BCC.h"
Unk_DllField_vtable_00106C94::Unk_DllField_vtable_00106C94(void *heap, u32 a2, void *a3, void *a4, void *a5, s32 set, Unk_DllField_struct_000099D8 *wait, bool compact)
{
    m_04 = heap;
    m_14 = a3;
    m_10 = set;
    m_1C = a4;
    m_18 = a5;
    m_38EB = false;
    m_38EC = false;
    m_38EA = compact;
    m_28 = 0;
    m_0C = 0;
    m_08 = 0;
    m_20 = 0;
    m_24 = a2;
    m_2C08 = wait;
    m_3C = false;
    m_30 = 0;
    m_2C = 0;
    m_34 = 0;
    m_38 = 0;
    m_3918 = 0;
    m_391A = 0;
    m_40 = -1;
    m_44 = 20;
    for (u32 i = 0; i < 100; i++) {
        m_2C10[i].ClearFlags();
    }
    sub_DllField_00000520(m_3890, sizeof(m_3890));
    sub_DllField_00092BCC(m_389A);
    sub_DllField_00092BCC(m_38A4);
    sub_DllField_00092BCC(m_38D6);
    sub_DllField_00000520(m_38E0, sizeof(m_38E0));
    sub_DllField_00092BCC(m_38AE);
    sub_DllField_00000520(m_38B8, sizeof(m_38B8));
    sub_DllField_00092BCC(m_38C2);
    sub_DllField_00092BCC(m_38CC);
}
