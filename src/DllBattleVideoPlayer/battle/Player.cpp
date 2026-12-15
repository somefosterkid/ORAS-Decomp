#include "DllBattleVideoPlayer/Player.h"

//! DllBattleVideoPlayer:0x00003618 _ZN6Player8StepReadEv
int Player::StepRead(void) {
    Unk_DllBattleVideoPlayer_Job* job = m_job;
    if (!f_DllBattleVideoPlayer_000004C8(job->m_source->m_value8, 0, job->m_value18))
        return 5;
    return f_DllBattleVideoPlayer_000018D8(this, job->m_value14);
}

//! DllBattleVideoPlayer:0x0000685C _ZN6Player9StepReadBEv
int Player::StepReadB(void) {
    Unk_DllBattleVideoPlayer_Job* job = m_job;
    if (!f_DllBattleVideoPlayer_000004C8(job->m_source->m_value8, 0, job->m_value18))
        return 15;
    return f_DllBattleVideoPlayer_0000403C(this, job->m_value14);
}

//! DllBattleVideoPlayer:0x0000AEF8 _ZN6Player14SetResultStateEPKjj
void Player::SetResultState(const u32* values, u32 count) {
    bool allZero = true;
    for (u32 i = 0; i < count; i++) {
        if (values[i] != 0)
            allZero = false;
    }
    if (allZero)
        m_job->m_state88 = 2;
    else
        m_job->m_state88 = 3;
}
