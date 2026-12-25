//! DllBattle:0x00086970 sub_DllBattle_00086970
#include "types.h"
#include "DllBattle/BtlViewCmdTasks.h"
#include "DllBattle/sub_DllBattle_00000E08.h"

extern "C" void sub_DllBattle_00086970(BtlTask *task, BtlMotionFollowWork *work) {
    Vec3 pos = *work->m_motion->vf3();
    work->m_model->vf6(&pos);
    if (work->m_motion->m_finished == 1) {
        BtlTaskMgr *mgr = work->m_mgr;
        sub_DllBattle_00000E08(mgr->m_4, task);
        mgr->m_count--;
        delete work->m_motion;
    }
}
