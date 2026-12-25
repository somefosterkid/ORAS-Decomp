//! DllBattle:0x0005B908 sub_DllBattle_0005B908
#include "types.h"
#include "DllBattle/Unk_DllBattle_flow_0003C604_A0.h"
#include "BattleTeamLink.h"


static __forceinline void Create(Unk_DllBattle_flow_0003C604_A0 *self, s32 no) {
    BtlFlowEffect *effect = self->m_444;
    effect->m_10 = sub_DllBattle_00001130(effect->m_c, effect->m_8, no, effect);
}

extern "C" void sub_DllBattle_0005B908(Unk_DllBattle_flow_0003C604_A0 *self, s32 no, s32 flag) {
    if (no < 0x26E && flag != 0) {
        Create(self, no + 0x77);
        return;
    }
    if (no >= 0x26B && no <= 0x294) {
        if (no != 0x283) {
            self->m_74c = 0;
        }
        Create(self, no - 0x26A);
        return;
    }
    if (no >= 0x295 && no <= 0x2D7) {
        if (no != 0x29F && no != 0x2A0) {
            self->m_74c = 0;
        }
        Create(self, no - 0x261);
        return;
    }
    if (no == 0x7D0 || no == 0x7D1 || no == 0x7D2) {
        Create(self, 0);
    } else if (no >= 0x3D0) {
        sub_DllBattle_000003A8(0, 0, 0);
        Create(self, 0);
    } else {
        Create(self, no);
    }
}
