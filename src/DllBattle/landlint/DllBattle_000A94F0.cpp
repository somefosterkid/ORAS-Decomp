//! DllBattle:0x000A94F0 sub_DllBattle_000A94F0
#include "types.h"
#include "DllBattle/Unk_DllBattle_flow_000A87A0_A0.h"
#include "DllBattle/sub_DllBattle_000A8E40.h"
#include "DllBattle/sub_DllBattle_000A97BC.h"
#include "DllBattle/sub_DllBattle_00000898.h"

extern "C" s32 sub_DllBattle_000A94F0(Unk_DllBattle_flow_000A87A0_A0 *self) {
    u8 held1 = self->m_cc;
    if (held1 == 0) {
        for (u32 i = 0; i < 10; i++) {
            for (u32 j = 0; j < 4; j++) {
                self->m_d0[i][j] = 100;
                self->m_170[i][j] = 1;
            }
        }
        self->m_10 = 0;
    }
    u32 state = self->m_cc;
    s64 start = sub_DllBattle_00000898();
    for (;;) {
        state = sub_DllBattle_000A8E40(self, state);
        if (state == 0xA) {
            break;
        }
        s64 now = sub_DllBattle_00000898();
        if (now - start > 10000) {
            break;
        }
    }
    u32 h0 = state; // needed for the match
    s32 h1 = (u8)h0;
    self->m_cc = h1;
    if (state == 0xA) {
        sub_DllBattle_000A97BC(self);
        return 0;
    }
    return 1;
}
