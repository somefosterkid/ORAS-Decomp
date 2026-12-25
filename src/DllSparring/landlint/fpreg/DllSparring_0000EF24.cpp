//@flags: fpreg
//! DllSparring:0x0000EF24 sub_DllSparring_0000EF24
#include "types.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/SparringMarkerBoard.h"
#include "DllSparring/SparringCommands.h"
extern "C" void sub_DllSparring_0000EF24(SparringEffectQueue *self, s32, const SparringMotionCmd *cmd) {
    if (sub_DllSparring_0000AEC4(self->m_actors, 1, cmd->m_index)) {
        SparringEnemy *enemy = sub_DllSparring_0000A828(self->m_actors, 1, cmd->m_index);
        enemy->v09(cmd->m_motion, cmd->m_9, cmd->m_next, cmd->m_10);
        if (cmd->m_8) {
            SparringWaitCmd wait;
            s32 index = cmd->m_index;
            f32 time = enemy->v0B();
            wait.m_index = index;
            wait.m_time = time;
            sub_DllSparring_0000C260(self, 0x12, &wait);
        }
    }
}
