//! DllBattle:0x0008B6C0 sub_DllBattle_0008B6C0
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "DllBattle/sub_DllBattle_00000E08.h"
#include "DllBattle/sub_DllBattle_00058CA8.h"

extern "C" void sub_DllBattle_0008B6C0(BtlTask *task, BtlActorColorWork *work) {
    Vec3 color = *work->m_motion->vf3();
    sub_DllBattle_00058CA8(work->m_actor, &color, 1);
    if (work->m_motion->m_finished == 1) {
        if (work->m_clear != 0) {
            sub_DllBattle_00058CA8(work->m_actor, &color, 0);
        }
        BtlTaskMgr *mgr = work->m_mgr;
        sub_DllBattle_00000E08(mgr->m_4, task);
        mgr->m_count--;
        delete work->m_motion;
    }
}
