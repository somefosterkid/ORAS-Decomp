//@flags: fpreg
//! DllBattle:0x00034BD4 sub_DllBattle_00034BD4
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_0007E918(void *task, void *work);

static __forceinline BtlFloatTrack *NewBtlFloatTrack(Unk_main_Heap *heap, const f32 &start, const f32 &end, s32 duration) {
    return new (heap) BtlFloatTrack(start, end, duration);
}

extern "C" void sub_DllBattle_00034BD4(BtlTaskMgr *mgr, s32 a1, s32 duration, f32 start, f32 end) {
    Unk_main_Heap *heap;
    BtlValueWork *work = AddBtlViewTask<BtlValueWork>(mgr, sub_DllBattle_0007E918, heap);
    work->m_8 = a1;
    work->m_track = NewBtlFloatTrack(heap, start, end, duration);
}
