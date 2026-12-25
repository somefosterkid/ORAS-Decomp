//! DllBattle:0x00063610 f_DllBattle_00063610
#include "types.h"
#include "DllField/FloatBits.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_00063610.h"
#include "DllBattle/sub_DllBattle_00063710.h"

extern "C" void f_DllBattle_00063610(Unk_DllBattle_00063610 *self, s32 layer, f32 rate) {
    Unk_DllBattle_63710_Target *target;
    FloatBits word;
    if ((rate < 0.0f) || ((s32)(word.value = rate, word.bits) > 0x3F800000)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if ((rate < 0.0f) || ((s32)(word.value = rate, word.bits) > 0x3F800000)) {
        return;
    }
    target = self->m_170;
    if (target == 0) {
        return;
    }
    if (layer == 0) {
        Unk_DllBattle_00063610_Layer *p = self->m_174;
        if ((p != 0) && (p->m_b4 != 0)) {
            self->m_188.m_4C[1] = rate;
            self->m_188.m_44[1] = 1.0f - ((1.0f - self->m_184) * rate);
        } else {
            self->m_188.m_4C[1] = 0.0f;
            self->m_188.m_44[1] = 0.0f;
        }
    } else if (layer == 1) {
        Unk_DllBattle_00063610_Layer *p = self->m_178;
        if ((p != 0) && (p->m_b4 != 0)) {
            self->m_188.m_4C[0] = rate;
            self->m_188.m_44[0] = 1.0f - ((1.0f - self->m_180) * rate);
        } else {
            self->m_188.m_4C[0] = 0.0f;
            self->m_188.m_44[0] = 0.0f;
        }
    }
    sub_DllBattle_00063710(target, &self->m_188);
}
