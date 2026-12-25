//! DllBattle:0x0007EC1C sub_DllBattle_0007EC1C
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "DllBattle/sub_DllBattle_00000E08.h"

extern "C" void sub_DllBattle_0007EC1C(BtlTask *task, BtlViewShakeWork *work) {
    f32 value = work->m_size->Step()->m_value * work->m_wave->Step()->m_value;
    Vec3 offset;
    offset.Set(0.0f, 0.0f, 0.0f);
    switch (work->m_axis) {
    case 0:
        offset.x = value;
        break;
    case 1:
        offset.y = value;
        break;
    case 2:
        offset.z = value;
        break;
    }
    Unk_DllBattle_vtable_000E57E0 *view = work->m_view;
    Vec3 shake = offset;  // needed for the match
    view->m_220[0] = shake;
    view->m_250[0] = true;
    if ((work->m_size->m_done != 0) && (work->m_wave->m_done != 0)) {
        delete work->m_size;
        delete work->m_wave;
        BtlTaskMgr *mgr = work->m_mgr;
        sub_DllBattle_00000E08(mgr->m_4, task);
        mgr->m_count--;
    }
}
