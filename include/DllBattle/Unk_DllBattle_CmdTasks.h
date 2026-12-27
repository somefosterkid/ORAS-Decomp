#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_CMDTASKS_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_CMDTASKS_H

#include "types.h"
#include "DllBattle/BtlSendOutTask.h"

// work record of the task step at 0x0007F9B0
struct BtlBallTaskWork {
    BtlTaskMgr *m_mgr;
    BtlBallMotion *m_motion;
    Unk_DllBattle_ActorBase *m_model;
};

// work record of the task step at 0x000822BC
struct BtlDelayTaskWork : public BtlTaskWork {
    Unk_DllBattle_ActorBase *m_model;
    // 0x00088480 stores two floats here; 0x000822BC hands the same words to vf60 as integers
    union { s32 m_c; f32 m_cf; };
    union { s32 m_10; f32 m_10f; };
    s8 m_14;
    s8 m_15;
    s32 m_step;
};

#endif
