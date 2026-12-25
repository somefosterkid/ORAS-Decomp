//! DllBattle:0x0007EEBC sub_DllBattle_0007EEBC
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "DllBattle/sub_DllBattle_00000E08.h"

extern "C" void sub_DllBattle_0007EEBC(BtlTask *task, BtlActorBounceWork *work) {
    Unk_main_Heap *heap = work->m_view->m_heap;
    Vec3 pos = *work->m_motion->vf3();
    work->m_actor->vf6(&pos);
    if (work->m_motion->m_finished == 1) {
        delete work->m_motion;
        if (work->m_returning != 0) {
            BtlTaskMgr *mgr = work->m_mgr;
            sub_DllBattle_00000E08(mgr->m_4, task);
            mgr->m_count--;
        } else {
            Vec3 to;
            to.Set(0.0f, 0.0f, 0.0f);
            BtlBallMotion *motion = static_cast<BtlBallMotion *>(operator new(sizeof(BtlBallMotion), heap));
            if (motion != 0) {
                motion = sub_DllBattle_00061554(motion, &pos, &to, 11, heap);
            }
            work->m_motion = motion;
            work->m_returning++;
        }
    }
}
