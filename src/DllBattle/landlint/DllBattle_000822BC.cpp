//! DllBattle:0x000822BC sub_DllBattle_000822BC
#include "types.h"
#include "DllBattle/Unk_DllBattle_CmdTasks.h"
#include "DllBattle/sub_DllBattle_00000E08.h"

extern "C" void sub_DllBattle_000822BC(BtlTask *task, BtlDelayTaskWork *work)
{
    s32 step = work->m_step;
    if (step == 0) {
        work->m_model->vf49();
        work->m_step++;
        return;
    }
    if (step != 1) {
        if (step == 2) {
            BtlTaskMgr *mgr = work->m_mgr;
            sub_DllBattle_00000E08(mgr->m_4, task);
            mgr->m_count--;
        }
        return;
    }
    work->m_model->vf60(work->m_c, work->m_10, work->m_14, work->m_15);
    work->m_step++;
}
