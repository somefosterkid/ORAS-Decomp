//@flags: fpreg
//! DllBattle:0x0005D0E8 sub_DllBattle_0005D0E8
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_00080254(void *task, void *work);

static __forceinline BtlFloatTrack *NewFloatTrack(Unk_main_Heap *heap, const f32 &start, const f32 &end, s32 duration) {
    return new (heap) BtlFloatTrack(start, end, duration);
}

static __forceinline BtlTask *NewTask(BtlTaskMgr *mgr, BtlTaskFunc func, u32 size) {
    return sub_DllBattle_00000CB0(&mgr->m_4[0], func, size, 10);
}
template <class T>
static __forceinline T *AddViewTask(BtlTaskMgr *mgr, BtlTaskFunc func, Unk_main_Heap *&heap) {
    BtlTask *task = NewTask(mgr, func, sizeof(T));
    if (task == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    BtlTaskMgr *mgr_s = mgr;
    mgr_s->m_count++;
    heap = mgr_s->m_view->m_heap;
    T *work = static_cast<T *>(task->m_work);
    work->m_mgr = mgr_s;
    work->m_view = mgr_s->m_view;
    return work;
}
extern "C" void sub_DllBattle_0005D0E8(BtlTaskMgr *mgr, s32 a1, const Vec3 *from, const Vec3 *to, s32 duration,
                                       f32 start, f32 end) {
    s32 a1_c = a1;
    Unk_main_Heap *heap;
    BtlMoveValueWork *work = AddViewTask<BtlMoveValueWork>(mgr, sub_DllBattle_00080254, heap);
    work->m_8 = a1_c;
    
    work->m_motion = (NewBtlFlight(from, to, duration, heap));
    work->m_track = NewFloatTrack(heap, start, end, duration);
}
