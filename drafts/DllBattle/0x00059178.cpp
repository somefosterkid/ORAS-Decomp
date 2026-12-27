//@flags: fpreg
//! DllBattle:0x00059178 sub_DllBattle_00059178
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_000377B8(void *task, void *work);

extern "C" void sub_DllBattle_00059178(BtlTaskMgr *mgr, s32 duration, s32 a2, s32 a3, f32 start, f32 end, Unk_StepValue a6) {
  s32 a2_l = a2;
  s32 duration_l = duration;
    BtlTaskMgr * const &mgr_ref = mgr;
    Unk_main_Heap *heap;
    BtlValueParamWork *work = AddBtlViewTask<BtlValueParamWork>(mgr_ref, sub_DllBattle_000377B8, heap);
    work->m_8 = a2_l;
    work->m_c = a3;
    work->m_10 = a6.m_value;
    work->m_track = new (heap) BtlFloatTrack(start, end, duration_l);
}
