//! DllBattle:0x000753CC sub_DllBattle_000753CC
#include "types.h"
#include "DllBattle/Unk_BattleQueueArea.h"

extern Unk_BattleQueueArea data_DllBattle_00007B6C;

static __forceinline void ResetQueue(Unk_BattleQueue &queue)
{
    queue.m_1700.m_74 = 0;
    queue.m_1778 = 0x28;
    queue.m_177C = 4;
}

extern "C" void sub_DllBattle_000753CC(void)
{
    for (s32 i = 1; i < 5; i++) {
        ResetQueue(data_DllBattle_00007B6C.m_33C[i]);
    }
    ResetQueue(data_DllBattle_00007B6C.m_33C[0]);
    data_DllBattle_00007B6C.m_17 = 0;
}
