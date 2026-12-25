#ifndef DLLBATTLE_BTLVIEWCMDTASKS_H
#define DLLBATTLE_BTLVIEWCMDTASKS_H

#include "types.h"
#include "DllBattle/BtlSendOutTask.h"

// the work of sub_DllBattle_00086970; the names are guesses
// runs until the motion ends, then moves the model
struct BtlMotionFollowWork {
    BtlTaskMgr *m_mgr;
    BtlBallMotion *m_motion;
    Unk_DllBattle_Actor *m_model;
};


#endif
