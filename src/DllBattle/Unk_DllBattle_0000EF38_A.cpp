//@flags: fpreg
//! DllBattle:0x00029874 _ZN24Unk_DllBattle_0000EF38_A20f_DllBattle_00029874EP22Unk_DllBattle_00071000
#include "types.h"
#include "DllBattle/Unk_DllBattle_0000EF38.h"
#include "DllBattle/Unk_DllBattle_00071000.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "BattleTeamLink.h"

static inline bool Ready(Unk_DllBattle_0000EF38_A* self, u32 i)
{
    u8 n = i;
    if (n < 11) {
        if (self->m_274[n] != 0) {
            u32 bits = self->m_38[i];
            if ((bits & 7) == 2 || (bits & 7) == 4) return true;
        }
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return false;
}

static inline void Clear(Unk_DllBattle_0000EF38_A* self, u8 i)
{
    self->m_c[i] = 0;
    self->m_38[i] = 0;
    self->m_64[i] = 0;
    self->m_248[i] = 0;
    self->m_274[i] = 0;
    for (u32 j = 0; j < 10; j++) {
        u8 i_in1 = i;
        self->m_90[i_in1][j] = 31;
    }
}

void Unk_DllBattle_0000EF38_A::f_DllBattle_00029874(Unk_DllBattle_00071000* flow)
{
    for (u32 i = 1; i < 11; i++) {
        if (!Ready(this, i)) {
            continue;
        }
        u32 limit = (m_38[i] << 23) >> 26;
        if (limit == 0) {
            continue;
        }
        if (limit > ++m_64[i]) {
            continue;
        }
        if (m_c[i] != 0) {
            f_DllBattle_00051104(m_c[i]);
            m_c[i] = 0;
        }
        Clear(this, i);
        if (flow != 0) {
            Unk_DllBattle_00071000* flow_in = flow; // needed for the match
            flow_in->f_DllBattle_00071000(i);
        }
    }
}
