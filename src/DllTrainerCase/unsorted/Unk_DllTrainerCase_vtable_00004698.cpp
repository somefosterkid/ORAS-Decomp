//@flags: fpreg
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"

void sub_003630E8(void *a, u32 b, u32 c);
void sub_0034763C(u32 a, u32 b, u32 c);
u32 sub_0038A100(void* a, u32 b, u32 c, s32 d);
void sub_00389C38(void* a, u32 b, u32 c, u32 d, s32 e, u32 f);
void sub_00391FDC(void* a, u32 b, u32 c, u32 d, u32 e);
void sub_0038A9E8(void* a, u32 b, u32 c, u32 d, u32 e);

//! DllTrainerCase:0x00002960 Unk_DllTrainerCase_vtable_00004698::vf9
void Unk_DllTrainerCase_vtable_00004698::vf9() {
    if (m_88)
        m_88->vf12();
    sub_003630E8(m_5c, m_58, 1);
    sub_0034763C(m_a0, m_58, 1);
    sub_003630E8(m_5c, m_58, 0);
    u32 z = 0;
    u32 r = sub_0038A100(m_78->m_38, m_7c->m_4, z, -2);
    Unk_DllTrainerCase_Rec78 * tmp = m_78;
    sub_00389C38(tmp->m_38, m_58, z, r, -1, z);
    Unk_DllTrainerCase_Rec78 * tmp2 = m_78;
    sub_00391FDC(tmp2->m_38, m_58, z, r, z);
    Unk_DllTrainerCase_Rec78 * tmp3 = m_78;
    sub_0038A9E8(tmp3->m_38, m_58, z, r, z);
    sub_003630E8(m_5c, m_58, 2);
}
