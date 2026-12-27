#ifndef DLLBATTLE_BTLSENDOUTTASK_H
#define DLLBATTLE_BTLSENDOUTTASK_H

#include "DllBattle/BtlMessageWait.h"
#include "types.h"
#include "Vec3.h"
#include "Unk_Vec3Stepper.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/Unk_DllBattle_this_00037334.h"

// The battle view's task list (view +0x194): the view, the task system and the number of running tasks.
struct BtlTaskMgr {
    Unk_DllBattle_vtable_000E57E0 *m_view;
    u32 m_4[14];  // +0x4: the task system the static module's add/delete functions take
    s32 m_count;  // +0x3c
    u8 m_busy;    // +0x40: the scene start waits until it is 0
};

// Every task's work record starts with its view and its list.
struct BtlTaskWork {
    Unk_DllBattle_vtable_000E57E0 *m_view;
    BtlTaskMgr *m_mgr;
};

struct BtlTask {
    u32 m_0[4];
    BtlTaskWork *m_work;  // +0x10
};

// The scene loader at view +0x444: its request is done when m_8 is 0.
struct BtlSceneRequest {
    u8 unk_0[8];
    void *m_8;
};
struct BtlSceneLoader {
    u8 unk_0[0xc];
    BtlSceneRequest *m_c;
};
// What the send-out scene is started with (copied to the stack by each step).
struct BtlSendOutParam {
    u8 m_pos[8];                      // five places, 0xff = empty
    Unk_DllBattle_Actor *m_trainer[2];
    u8 m_noBall;                      // +0x10: 0 = build the balls in the trainers' hands
    u8 m_11;
    u8 m_enemy;                       // +0x12
    u8 m_13;
    u8 m_14;
    u8 m_quick;                       // +0x15
};

// The work record of sub_DllBattle_00082354 (0x8c bytes, allocated by sub_DllBattle_000474D8).
struct BtlSendOutWork : public BtlTaskWork {
    s32 m_step;
    BtlSendOutParam m_param;
    Unk_DllBattle_Actor *m_model[5];  // +0x24
    u16 m_ball[5];                    // +0x38
    u8 unk_42[0x16];
    Vec3 m_cameraEnd;                 // +0x58
    Vec3 m_cameraBall;                // +0x64
    s32 m_cameraRes[4];               // +0x70
    s32 m_count;                      // +0x80
    s32 m_timer;
    s32 m_center;                     // +0x88: the model the camera looks at
};

class BtlBallEffect;

// The flight of the ball: the layout and Init of Unk_Vec3Stepper (include/Unk_Vec3Stepper.h) with the points as
// Vec3, which the copies here show.
struct BtlBallMotion {
    virtual ~BtlBallMotion();
    virtual void vf2();
    virtual const Vec3 *vf3();  // 0xC: the current position (0x0007F9B0)
    Vec3 m_origin;            // +0x04
    Vec3 m_target;            // +0x10
    Vec3 m_current;           // +0x1C
    s32 m_frame;              // +0x28
    s32 m_duration;           // +0x2C
    u8 m_finished;            // +0x30
    Unk_Vec3Track *m_trackX;  // +0x34
    Unk_Vec3Track *m_trackY;
    Unk_Vec3Track *m_trackZ;

    void Step() {
        if (m_finished != 1) {
            m_frame++;
            if (m_duration > m_frame) {
                if (m_trackX) {
                    m_current.x = m_trackX->Step()->m_value;
                }
                if (m_trackY) {
                    m_current.y = m_trackY->Step()->m_value;
                }
                if (m_trackZ) {
                    m_current.z = m_trackZ->Step()->m_value;
                }
            } else {
                m_current = m_target;
                m_finished = 1;
            }
        }
    }
};

// Task sub_DllBattle_00084818: one ball flying.
struct BtlBallThrowWork : public BtlTaskWork {
    Unk_DllBattle_Actor *m_model;
    u8 m_pos;
    BtlBallMotion m_motion;    // +0x10: the flight from the trainer's side
    f32 m_height;              // +0x50: half the model's height
    BtlBallEffect *m_54;       // the ball
    BtlBallEffect *m_58;       // the landing effect (cleared by the effect itself)
    s32 m_5c;                  // the step
    s32 m_timer;               // +0x60
    u16 m_ball;
    u8 m_first;
    s32 m_68;                  // the landing sound, -1: none
};

// Task sub_DllBattle_0007E834: after a delay, the cry of the model at a place.
struct BtlDelayCryWork : public BtlTaskWork {
    s32 m_delay;
    u8 m_pos;
};

// Task sub_DllBattle_0007CCAC: after a delay, a sound.
struct BtlDelaySoundWork : public BtlTaskWork {
    s32 m_delay;
    u32 m_sound;
    u32 m_player;
};

// Task sub_DllBattle_0007F83C: after a delay, delete the object in a view slot.
struct BtlDelayDeleteWork : public BtlTaskWork {
    s32 m_delay;
    struct Unk_DllBattle_FxLink **m_slot;
};
typedef void (*BtlTaskFunc)(void *task, void *work);

extern "C" BtlTask *sub_DllBattle_00000CB0(void *system, BtlTaskFunc func, u32 size, s32 priority);
extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);

template <class T>
__forceinline T *AddBtlTask(BtlTaskMgr *mgr, BtlTaskFunc func) {
    BtlTask *task = sub_DllBattle_00000CB0(mgr->m_4, func, sizeof(T), 10);
    if (task == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    mgr->m_count++;
    T *work = static_cast<T *>(task->m_work);
    work->m_mgr = mgr;
    work->m_view = mgr->m_view;
    return work;
}

// AddBtlTask for a step function declared with its own work record.
template <class T>
__forceinline T *AddBtlTask(BtlTaskMgr *mgr, void (*func)(BtlTask *, T *)) {
    return AddBtlTask<T>(mgr, reinterpret_cast<BtlTaskFunc>(func));
}

// AddBtlTask with another priority.
template <class T>
__forceinline T *AddBtlTask(BtlTaskMgr *mgr, BtlTaskFunc func, s32 priority) {
    BtlTask *task = sub_DllBattle_00000CB0(mgr->m_4, func, sizeof(T), priority);
    if (task == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    mgr->m_count++;
    T *work = static_cast<T *>(task->m_work);
    work->m_mgr = mgr;
    work->m_view = mgr->m_view;
    return work;
}

// A one-byte flag with its own type: the store of 0 gets its own register (not the shared zero).
struct BtlFlag {
    u8 m_value;
    BtlFlag(u8 value) : m_value(value) {}
};

// The message text's state inside the window record (+0x3dc).
struct BtlMessageState {
    u8 unk_0[0x10];
    void *m_10;
    u8 unk_14[0xb4];
    s8 m_busy;       // +0xc8
    u8 unk_C9[2];
    BtlFlag m_cb;
    u8 unk_CC[0xc];
    u8 m_d8;
    u8 unk_D9[3];
    BtlMessageWait *m_wait;  // +0xdc
    u8 m_e0;

    s32 Update() {
        if (m_wait == 0) {
            return m_busy;
        }
        if (!m_wait->IsEnd(m_e0)) {
            return 1;
        }
        m_wait = 0;
        return m_busy;
    }
};

// The window record that holds the message state, and a step that shows one of its messages (0x00045034, 0x0007AEAC).
struct BtlMessageWindow {
    u8 unk_0[0x3dc];
    BtlMessageState m_msg;   // +0x3dc
};
struct BtlMessageStep {
    u8 unk_0[0x190];
    BtlMessageWindow *m_190;
};

// The constants of the send-out steps in the module's read-only data (data_DllBattle_000E33A4).
struct BtlBallNames {
    const char *m_name[3][3];  // by number of models, then model
};
struct BtlBallNamesTriple {
    const char *m_name[3];
};
// What an effect is made from (copied to the stack, then m_0 and m_id set).
struct BtlBallFxParam {
    u32 m_0;  // view +0xd4
    u32 m_id;
    u32 m_8;
    u32 m_c;
    u32 m_10;
};
struct BtlSendOutConst {
    u8 unk_0[0x384];
    BtlBallNames m_ballNames;
    BtlBallNamesTriple m_ballNamesTriple;
    u8 unk_3b4[0x14];
    BtlBallFxParam m_ballFx;      // +0x3c8: the thrown ball
    BtlBallFxParam m_landFx[2];   // +0x3dc: the landing effect of weight classes 0 and 1
};
struct BtlFormSounds {
    u32 m_sound[5];
};
struct BtlSoundConst {
    u8 unk_0[0x294];
    BtlFormSounds m_formSounds;
};

// The module's static data around +0x64 (data_DllBattle_00109364): a value set once and four guards of local statics.
struct BtlSendOutStatic {
    u8 unk_0[0x64];
    s32 m_64;
    s32 m_guard[6];  // [4], [5]: sub_DllBattle_00090310
};

// The ball model in a trainer's hand (constructor sub_DllBattle_00063B34).
class BtlHandBall : public Unk_DllBattle_ActorBase {
};

#endif
