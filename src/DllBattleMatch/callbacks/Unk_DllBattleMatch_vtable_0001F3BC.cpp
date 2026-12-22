//@flags: fpreg
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001F3BC.h"
#include "proto/sub_DllBattleMatch_0000080C.h"
#include "proto/sub_DllBattleMatch_00000894.h"
#include "proto/sub_DllBattleMatch_0000089C.h"
#include "proto/sub_DllBattleMatch_000008A4.h"

//! DllBattleMatch:0x00008098 _ZN34Unk_DllBattleMatch_vtable_0001F3BC9PglEvent1EjjPK26Unk_DllBattleMatch_PglPoke
//! DllBattleMatch:0x0001A14C _ZThn84_N34Unk_DllBattleMatch_vtable_0001F3BC9PglEvent1EjjPK26Unk_DllBattleMatch_PglPoke
void Unk_DllBattleMatch_vtable_0001F3BC::PglEvent1(u32 a1, u32 count, const Unk_DllBattleMatch_PglPoke *pokes)
{
    m_8c = count;
    if (count) {
        u8 *save = m_4->m_1c->m_0->m_1fde0;
        for (u8 i = 0; i < count; i++) {
            if (!sub_DllBattleMatch_00000894(save, pokes[i].m_0, pokes[i].m_2)) {
                m_8c--;
            }
        }
    }
    sub_DllBattleMatch_0000089C(sub_DllBattleMatch_0000080C()->m_1c->m_0->m_1fde0);
    sub_DllBattleMatch_000008A4(m_7c);
    m_60 = 1;
}
