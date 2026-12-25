#ifndef DLLBATTLE_BTLFLOATTRACK_H
#define DLLBATTLE_BTLFLOATTRACK_H

#include "types.h"
#include "HeapNew.h"
#include "DllBattle/BtlSendOutTask.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "Unk_Vec3StepperF.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

// The final class of Unk_Vec3FloatTrackBase that the view's tasks build (vtable 0x000E60C4, 0x1c bytes).
struct BtlFloatTrack : Unk_Vec3FloatTrackBase {
    BtlFloatTrack(const f32 &from, const f32 &to, u32 frames) : Unk_Vec3FloatTrackBase(&from, &to, frames) {}
    virtual const Unk_StepValue *Step();
};

// What Unk_DllBattle_Actor::vf21 fills: a position and a scale.
struct BtlNodePlace {
    Vec3 m_pos;
    f32 m_scale;
};

// The record at view +0x48c, as far as its users read it.
struct Unk_DllBattle_ActorRef {
    u8 unk_0[0xf4];
    Unk_DllBattle_Actor *m_actor;  // +0xf4
};

// The constructor of the 0x40-byte point flight (BtlBallMotion's layout): from, to, frames, heap.
extern "C" BtlBallMotion *sub_DllBattle_00061554(void *mem, const Vec3 *from, const Vec3 *to, u32 duration,
                                                 Unk_main_Heap *heap);

// Task sub_DllBattle_00080254: a flight and a value moving beside it.
struct BtlMoveValueWork : public BtlTaskWork {
    s32 m_8;
    BtlBallMotion *m_motion;  // +0x0c
    BtlFloatTrack *m_track;   // +0x10
};

// Task sub_DllBattle_0007E918: a value moving.
struct BtlValueWork : public BtlTaskWork {
    s32 m_8;
    BtlFloatTrack *m_track;   // +0x0c
};

// Task of 0x00059178: two parameters, a float and a value moving.
struct BtlValueParamWork : public BtlTaskWork {
    s32 m_8;
    s32 m_c;
    f32 m_10;
    BtlFloatTrack *m_track;   // +0x14
};

// Task sub_DllBattle_0007EC1C: the view's camera offset shaking along one axis.
struct BtlViewShakeWork : public BtlTaskWork {
    BtlFloatTrack *m_size;  // +0x08
    BtlFloatTrack *m_wave;  // +0x0c
    s32 m_axis;             // +0x10
};

// Task sub_DllBattle_0007F8A4: the same for a model's offset.
struct BtlActorShakeWork : public BtlTaskWork {
    Unk_DllBattle_Actor *m_actor;  // +0x08
    BtlFloatTrack *m_size;         // +0x0c
    BtlFloatTrack *m_wave;         // +0x10
    s32 m_axis;                    // +0x14
};

// Task sub_DllBattle_0007EEBC: a model moved by a flight and then back.
struct BtlActorBounceWork : public BtlTaskWork {
    Unk_DllBattle_Actor *m_actor;  // +0x08
    BtlBallMotion *m_motion;       // +0x0c
    s32 m_returning;               // +0x10
};

// Task sub_DllBattle_0008B6C0: a model's colour following a flight.
struct BtlActorColorWork : public BtlTaskWork {
    Unk_DllBattle_Actor *m_actor;  // +0x08
    BtlBallMotion *m_motion;       // +0x0c
    u8 m_clear;                    // +0x10: turn the colour off at the end
};

// new BtlBallMotion(from, to, duration): the constructor is not declared in the class, so it is spelled out.
// The frames are converted after the allocation, as a new-expression's arguments are.
template <class T>
__forceinline BtlBallMotion *NewBtlFlight(const Vec3 *from, const Vec3 *to, const T &duration, Unk_main_Heap *heap) {
    BtlBallMotion *motion = static_cast<BtlBallMotion *>(operator new(sizeof(BtlBallMotion), heap));
    if (motion != 0) {
        motion = sub_DllBattle_00061554(motion, from, to, static_cast<u32>(duration), heap);
    }
    return motion;
}

// Task of 0x00034DE0: a flight and a value moving from a node's scale.
struct BtlNodeMoveWork : public BtlTaskWork {
    Unk_DllBattle_Actor *m_actor;  // +0x08
    s32 m_c;
    s32 m_10;
    BtlBallMotion *m_motion;       // +0x14
    BtlFloatTrack *m_track;        // +0x18
};

// Task sub_DllBattle_0007D400: the same, without parameters.
struct BtlCameraMoveWork : public BtlTaskWork {
    BtlBallMotion *m_motion;       // +0x08
    BtlFloatTrack *m_track;        // +0x0c
};

// Task sub_DllBattle_00086970: an actor's offset moving back to zero (no view pointer in this record).
struct BtlActorReturnWork {
    BtlTaskMgr *m_mgr;
    BtlBallMotion *m_motion;       // +0x04
    Unk_DllBattle_Actor *m_actor;  // +0x08
};

// Task sub_DllBattle_0007E71C: one of the view's cameras moving to a new eye, target and angle.
struct BtlViewCameraWork : public BtlTaskWork {
    s32 m_index;                    // +0x08: the camera
    Unk_Vec3StepperBase *m_eye;     // +0x0c
    Unk_Vec3StepperBase *m_target;  // +0x10
    BtlFloatTrack *m_angle;         // +0x14
};

// The argument of 0x00089AE0.
struct BtlActorReturnArg {
    u32 m_0;
    s32 m_start;  // +0x04
    s32 m_end;    // +0x08
    s32 m_group;  // +0x0c
};

// AddBtlTask with the view's heap, which the callers read before they fill the record.
template <class T>
__forceinline T *AddBtlViewTask(BtlTaskMgr *mgr, BtlTaskFunc func, Unk_main_Heap *&heap) {
    BtlTask *task = sub_DllBattle_00000CB0(mgr->m_4, func, sizeof(T), 10);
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

#endif
