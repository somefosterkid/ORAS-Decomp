//@flags: fpreg
//! DllBattle:0x000616C4 sub_DllBattle_000616C4
#include "types.h"
#include "DllBattle/BtlFloatTrack.h"
#include "Unk_Vec3StepperG.h"

extern "C" f32 sub_DllBattle_00000C68(Unk_main_0037858C *camera);
extern "C" void sub_DllBattle_000626B4(Unk_DllBattle_vtable_000E57E0 *view, Unk_Vec3i *eye, Unk_Vec3i *target, s32 index);
extern "C" void sub_DllBattle_0007E71C(void *task, void *work);

// Two inline levels, as in 0x00081C30: the counter and the record each get their own registers.
static __forceinline BtlTaskWork *NewTask(BtlTaskMgr *mgr) {
    BtlTask *task = sub_DllBattle_00000CB0(mgr->m_4, sub_DllBattle_0007E71C, sizeof(BtlViewCameraWork), 10);
    if (task == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    mgr->m_count++;
    return task->m_work;
}
static __forceinline void SetList(BtlTaskWork *work, BtlTaskMgr *mgr) {
    work->m_mgr = mgr;
    work->m_view = mgr->m_view;
}
extern "C" void sub_DllBattle_000616C4(BtlTaskMgr *mgr, const Unk_Vec3i *eye, const Unk_Vec3i *target, s32 frames, f32 angle,
                                       s32 kind, s32 index) {
    f32 angleEnd = angle;
    Unk_main_Heap *heap = mgr->m_view->m_heap;
    BtlViewCameraWork *work = static_cast<BtlViewCameraWork *>(NewTask(mgr));
    Unk_Vec3i eyeNow;
    Unk_Vec3i targetNow;
    sub_DllBattle_000626B4(mgr->m_view, &eyeNow, &targetNow, index);
    Unk_DllBattle_vtable_000E57E0 *view = mgr->m_view;
    Unk_main_0037858C *camera = view->m_1f4[index];
    f32 angleNow = sub_DllBattle_00000C68(camera);
    SetList(work, mgr);
    work->m_index = index;
    if (angleEnd == 0.0f) {
        angleEnd = angleNow;
    }
    f32 angleStart = angleNow;
    switch (kind) {
    case 0:
        work->m_eye = new (heap) Unk_Vec3Stepper(&eyeNow, eye, frames, heap);
        work->m_target = new (heap) Unk_Vec3Stepper(&targetNow, target, frames, heap);
        break;
    case 1:
        work->m_eye = new (heap) Unk_Vec3StepperG(&eyeNow, eye, frames, heap);
        work->m_target = new (heap) Unk_Vec3StepperG(&targetNow, target, frames, heap);
        break;
    case 2:
        work->m_eye = new (heap) Unk_Vec3StepperF(&eyeNow, eye, frames, heap);
        work->m_target = new (heap) Unk_Vec3StepperF(&targetNow, target, frames, heap);
        break;
    case 3:
        work->m_eye = new (heap) Unk_Vec3Stepper(&eyeNow, eye, frames, heap);
        work->m_target = new (heap) Unk_Vec3Stepper(&targetNow, target, frames, heap);
        break;
    }
    work->m_angle = new (heap) BtlFloatTrack(angleStart, angleEnd, frames);
}
