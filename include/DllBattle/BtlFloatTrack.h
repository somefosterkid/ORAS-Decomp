#ifndef DLLBATTLE_BTLFLOATTRACK_H
#define DLLBATTLE_BTLFLOATTRACK_H

#include "types.h"
#include "HeapNew.h"
#include "DllBattle/BtlSendOutTask.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "Unk_Vec3Stepper.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

// A value moving from m_start to m_end over m_duration frames (the layout of Unk_Vec3LinearTrack, with floats):
// 0x1c bytes, built by the functions that start the view's tasks. The names are guesses.
struct BtlFloatTrackBase {
    BtlFloatTrackBase(const f32 &start, const f32 &end, u32 duration) {
        m_start = start;
        m_current = start;
        m_end = end;
        m_frame = 0;
        m_duration = duration;
        m_done = 0;
    }
    virtual ~BtlFloatTrackBase();
    virtual void vf2();
    virtual void Step();
    f32 m_start;     // +0x04
    f32 m_end;       // +0x08
    f32 m_current;   // +0x0C
    s32 m_frame;     // +0x10
    u32 m_duration;  // +0x14
    u8 m_done;       // +0x18
};

struct BtlFloatTrack : public BtlFloatTrackBase {
    BtlFloatTrack(const f32 &start, const f32 &end, u32 duration) : BtlFloatTrackBase(start, end, duration) {}
    virtual ~BtlFloatTrack();
    virtual void Step();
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
