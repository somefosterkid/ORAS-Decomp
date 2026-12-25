//@flags: fpreg
//! DllBattle:0x000351D8 sub_DllBattle_000351D8
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_0007D400(void *task, void *work);

template <class T>
static __forceinline T *Add(BtlTaskMgr *mgr, BtlTaskFunc func, Unk_main_Heap *&heap, u32 size, s32 prio) {
    BtlTask *task = sub_DllBattle_00000CB0(mgr->m_4, func, size, prio);
    if (task == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    mgr->m_count++;
    heap = mgr->m_view->m_heap;
    T *work = static_cast<T *>(task->m_work);
    work->m_mgr = mgr;
    work->m_view = mgr->m_view;
    return work;
}
extern "C" void sub_DllBattle_000351D8(BtlTaskMgr *mgr, const Vec3 *to, f32 frames, f32 end) {
    f32 frames_c = frames;
    Unk_main_Heap *heap;
    BtlCameraMoveWork *work = Add<BtlCameraMoveWork>(mgr, sub_DllBattle_0007D400, heap, sizeof(BtlCameraMoveWork), 10);
    BtlNodePlace place;
    place.m_pos.x = 0.0f;
    place.m_pos.y = 0.0f;
    place.m_pos.z = 0.0f;
    place.m_scale = 1.0f;
    mgr->m_view->m_48cRef->m_actor->vf21(0, 0, &place);
    Vec3 from;
    from.Set(place.m_pos.x, place.m_pos.y, place.m_pos.z);
    BtlBallMotion *motion = static_cast<BtlBallMotion *>(operator new(sizeof(BtlBallMotion), heap));
    if (motion != 0) {
        motion = sub_DllBattle_00061554(motion, &from, to, static_cast<u32>(frames_c), heap);
    }
    work->m_motion = motion;
    work->m_track = new (heap) BtlFloatTrack(place.m_scale, end, frames_c);
}
