//! DllBattle:0x0007F9B0 sub_DllBattle_0007F9B0
#include "types.h"
#include "DllBattle/Unk_DllBattle_CmdTasks.h"
#include "DllBattle/sub_DllBattle_00000E08.h"

extern "C" void sub_DllBattle_0007F9B0(BtlTask *task, BtlBallTaskWork *work)
{
    Vec3 pos = *work->m_motion->vf3();
    work->m_model->vf22(&pos);
    if (work->m_motion->m_finished == 1) {
        BtlTaskMgr *mgr = work->m_mgr;
        sub_DllBattle_00000E08(mgr->m_4, task);
        mgr->m_count--;
        delete work->m_motion;
    }
}
