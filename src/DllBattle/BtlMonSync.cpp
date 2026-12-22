//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/BtlRewardCalc.h"

extern "C" void sub_003B5638(void *pp, u32 a);
extern "C" void sub_0014F45C(void *pp, u32 a);
extern "C" void sub_003B575C(void *pp, u32 a);
extern "C" void sub_003B5764(void *pp, u32 i, u32 a);
extern "C" void sub_0014F3C0(void *pp, u32 i, u32 a);
extern "C" void sub_003B5994(void *pp, u32 i, u32 a);
extern "C" void sub_003B4458(void *pp, u32 a);
extern "C" void sub_003B5754(void *pp, u32 a);

static void SyncMoves(Unk_DllBattle_PokeParam* self_, void* pp2);
//! DllBattle:0x00076C38 f_DllBattle_00076C38
void Unk_DllBattle_PokeParam::f_DllBattle_00076C38(u32 force)
{
    void *pp = m_0;
    f_DllBattle_0002AAA0(m_10c, pp);
    sub_003B5638(pp, m_8);
    sub_0014F45C(pp, m_10);
    if (m_10 != 0)
        sub_003B575C(pp, sub_DllBattle_0007399C((Unk_DllBattle_PokeParam *)this));
    else
        sub_003B575C(pp, 0);
    
    SyncMoves(this, m_0);
    u32 r = force | ((m_1b >> 5) & 1);
    if (r != 0)
        r = m_1b & 0x1f;
    else
        r = m_153;
    sub_003B4458(pp, r);
    sub_003B5754(pp, m_12);
}
static void SyncMoves(Unk_DllBattle_PokeParam* self_, void* pp2) { for (u32 i = 0; i < 4; i++) {
        sub_003B5764(pp2, i & 0xff, self_->m_116[i].m_0);
        sub_0014F3C0(pp2, i & 0xff, self_->m_116[i].m_4);
        sub_003B5994(pp2, i & 0xff, self_->m_116[i].m_2);
    } }

