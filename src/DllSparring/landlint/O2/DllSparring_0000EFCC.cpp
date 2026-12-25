//@flags: O2
//! DllSparring:0x0000EFCC sub_DllSparring_0000EFCC
#include "types.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/SparringMarkerBoard.h"
#include "DllSparring/SparringCommands.h"
extern "C" void sub_DllSparring_0000EFCC(SparringEffectQueue *self, s32, const SparringLimitCmd *cmd) {
    if (sub_DllSparring_0000AEC4(self->m_actors, 1, cmd->m_index)) {
        void *actors = self->m_actors;
        SparringEnemy *enemy = sub_DllSparring_0000A828(actors, 1, cmd->m_index);
        s32 value = cmd->m_value;
        if (value == 0) {
            enemy->m_b8 = value;
            return;
        }
        s32 total = value + enemy->m_b8;
        enemy->m_b8 = total;
        if (total <= 0) {
            total = 0;
        }
        enemy->m_b8 = total;
        if (total >= 3) {
            enemy->m_b8 = 2;
        }
    }
}
