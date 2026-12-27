//@flags: fpreg
//! DllBattle:0x00034BD4 sub_DllBattle_00034BD4
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" BtlTask *sub_DllBattle_00000CB0(void *system, BtlTaskFunc func, u32 size, s32 priority);
extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_0007E918(void *task, void *work);

template <class T>
static __forceinline T *Add(BtlTaskMgr *mgr, BtlTaskFunc func, Unk_main_Heap *&heap, u32 size, s32 prio) {
    BtlTask *task = sub_DllBattle_00000CB0(&mgr->m_4, func, size, prio);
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

static __forceinline BtlFloatTrack *NewBtlFloatTrack(Unk_main_Heap *heap, const f32 &start, const f32 &end, s32 duration) {
    return new (heap) BtlFloatTrack(start, end, duration);
}

extern "C" void sub_DllBattle_00034BD4(BtlTaskMgr *mgr, s32 a1, s32 duration, f32 start, f32 end) {
    Unk_main_Heap *heap;
    BtlValueWork *work = Add<BtlValueWork>(mgr, sub_DllBattle_0007E918, heap, sizeof(BtlValueWork), 10);
    work->m_8 = a1;
    work->m_track = NewBtlFloatTrack(heap, start, end, duration);
}
