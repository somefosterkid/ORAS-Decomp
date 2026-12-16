#include "DllBattleMatch/Unk_MatchReady.h"
#include "proto/f_DllBattleMatch_0000035C.h"

void f_DllBattleMatch_000001C4(Unk_BattleMatchReady* self, bool ready);
void f_DllBattleMatch_00000284(Unk_BattleMatchReady* self);

// checks both match slots via f_DllBattleMatch_0000035C, updates ready state, and advances
//! DllBattleMatch:0x0000312C f_DllBattleMatch_0000312C
void f_DllBattleMatch_0000312C(Unk_BattleMatchReady* self) {
    bool ready = f_DllBattleMatch_0000035C(self->m_checker, 0, self->m_param0) &&
                 f_DllBattleMatch_0000035C(self->m_checker, 1, self->m_param1);
    f_DllBattleMatch_000001C4(self, ready);
    f_DllBattleMatch_00000284(self);
}
