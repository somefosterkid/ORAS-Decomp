//! DllBattle:0x0007F8A4 sub_DllBattle_0007F8A4
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "DllBattle/sub_DllBattle_00000E08.h"

extern "C" void sub_DllBattle_0007F8A4(BtlTask *task, BtlActorShakeWork *work) {
    f32 size = work->m_size->Step()->m_value;
    f32 wave = work->m_wave->Step()->m_value;
    f32 value = size * wave;
    Vec3 offset = *work->m_actor->vf5();
    if (work->m_axis == 0) {
        offset.x = value;
    } else if (work->m_axis == 1) {
        offset.y = value;
    } else if (work->m_axis == 2) {
        offset.z = value;
    }
    work->m_actor->vf6(&offset);
    if ((work->m_size->m_done != 0) && (work->m_wave->m_done != 0)) {
        delete work->m_size;
        delete work->m_wave;
        BtlTaskMgr *mgr = work->m_mgr;
        sub_DllBattle_00000E08(mgr->m_4, task);
        mgr->m_count--;
    }
}
