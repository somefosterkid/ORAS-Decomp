#include "DllBattleVideoPlayer/Holder.h"

//! DllBattleVideoPlayer:0x00009D40 Holder5reset
void Unk_DllBattleVideoPlayer_Holder::reset() {
    if (m_resource) {
        m_resource->release();
        m_resource = 0;
    }
    if (m_plain) {
        delete m_plain;
        m_plain = 0;
    }
}

// 2 words off: the game loads r1 before r3 for the 5-arg call; not matched.
//! DllBattleVideoPlayer:0x0000856C State7restart
void Unk_DllBattleVideoPlayer_State::restart() {
    m_158 = 0;
    if (!f_DllBattleVideoPlayer_000006D8(m_ctl)) {
        f_DllBattleVideoPlayer_000006E0(m_ctl, 0);
    }
    f_DllBattleVideoPlayer_00000220(m_gfx, 0, 0x1B, 1, 1);
    f_DllBattleVideoPlayer_00000440(m_gfx, 0, 0xCC, 0);
}
