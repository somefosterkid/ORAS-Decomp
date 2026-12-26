//@flags: fpreg
//! DllBattle:0x00034DE0 sub_DllBattle_00034DE0
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_0008C8E0(void *task, void *work);

extern "C" void sub_DllBattle_00034DE0(BtlTaskMgr *mgr, Unk_DllBattle_Actor *actor, s32 a2, s32 a3, f32 frames,
                                       f32 end, const Vec3 *to) {
    BtlTaskMgr *mgr_s = mgr;
    BtlTask *task = sub_DllBattle_00000CB0(mgr->m_4, sub_DllBattle_0008C8E0, sizeof(BtlNodeMoveWork), 10);
    if (task == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    mgr->m_count++;
    Unk_main_Heap *heap = mgr->m_view->m_heap;
    BtlNodeMoveWork *work = static_cast<BtlNodeMoveWork *>(task->m_work);
    work->m_mgr = mgr;
    work->m_view = mgr_s->m_view;
    work->m_actor = actor;
    work->m_c = a2;
    work->m_10 = a3;
    BtlNodePlace place;
    place.m_pos.x = 0.0f;
    place.m_pos.y = 0.0f;
    place.m_pos.z = 0.0f;
    place.m_scale = 1.0f;
    actor->vf21(a2, a3, &place);
    Vec3 from;
    from.Set(place.m_pos.x, place.m_pos.y, place.m_pos.z);
    BtlBallMotion *motion = static_cast<BtlBallMotion *>(operator new(sizeof(BtlBallMotion), heap));
    u32 duration = static_cast<u32>(frames);
    if (motion != 0) {
        u32 arg1_3 = duration;
        motion = sub_DllBattle_00061554(motion, &from, to, arg1_3, heap);
    }
    work->m_motion = motion;
    work->m_track = new (heap) BtlFloatTrack(place.m_scale, end, duration);
}
