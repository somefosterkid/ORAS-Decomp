//@flags: fpreg
#include "types.h"
#include "DllUSSecretBase/Unk_SBTurnTable.h"

extern "C" Unk_SBTurnDest *sub_DllField_000E5DC8(u32 a);
extern "C" void *sub_003F8634(void *dst, const void *src, u32 n);

//! DllUSSecretBase:0x000074E8 f_DllUSSecretBase_000074E8
void f_DllUSSecretBase_000074E8(Unk_SBTurnTable *a0, u32 *a1)
{
    void *dst = sub_DllField_000E5DC8(*a1)->m_c;
    a0->m_58[0].m_0 = 1;
    a0->m_58[0].m_2 = 1;
    a0->m_58[0].m_3 = 1;
    u32 i = 1;
    do {
        a0->m_58[i].m_0 = 1;
        a0->m_58[i].m_3 = 1;
        switch (a0->m_58[i - 1].m_2) {
        case 0: a0->m_58[i].m_2 = 5; break;
        case 4: a0->m_58[i].m_2 = 0; break;
        case 2: a0->m_58[i].m_2 = 4; break;
        case 6: a0->m_58[i].m_2 = 2; break;
        case 1: a0->m_58[i].m_2 = 6; break;
        case 7: a0->m_58[i].m_2 = 1; break;
        case 3: a0->m_58[i].m_2 = 7; break;
        case 5: a0->m_58[i].m_2 = 3; break;
        }
        i = (i + 1) & 0xff;
    } while (i < 0x21);
    sub_003F8634(dst, &a0->m_58[0], 0x21);
}
