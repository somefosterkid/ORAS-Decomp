//@flags: O2
//! DllBattle:0x0007CCAC sub_DllBattle_0007CCAC
#include "types.h"
#include "DllBattle/sub_DllBattle_00000E08.h"
#include "DllBattle/Unk_DllBattle_Task7CCAC.h"
#include "DllBattle/Btl_SeGate.h"
extern "C" void sub_DllBattle_0007CCAC(BtlTask *arg0, Unk_DllBattle_Task7CCAC *task)
{
    s32 left = task->m_8 - 1;
    task->m_8 = left;
    if (left <= 0) {
        Unk_DllBattle_Task7CCAC_Target *target = task->m_0;
        s32 b = task->m_10;
        s32 a = task->m_c;
        s32 id;
        id = -1;
        if (target->vf56() == 0) {
            sub_DllBattle_00000240(a, 0, id, b);
        }
        Unk_sub_DllBattle_0007E834_temp_r4 *queue = task->m_4;
        sub_DllBattle_00000E08(&queue->m_4, arg0);
        queue->m_3c = queue->m_3c - 1;
    }
}
