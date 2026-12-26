//@flags: fpreg
//@flags: fpreg
//~ DllUSGymWater:0x000021CC sub_DllUSGymWater_000021CC
#include "DllUSGymWater/Unk_DllUSGymWater_000021CC.h"

static __forceinline u32 Index(u32 off, u32 x, u32 y, const u8 &w) {
    return y * w + (off + x);
}

static __forceinline void Update(Unk_DllUSGymWater_000021CC *const &self, s32 x, s32 y, u32 idx) {
    for (s32 j = 0; j < 0x24; j++) {
        if (data_DllUSGymWater_00003020[j].m_0 == x && data_DllUSGymWater_00003020[j].m_4 == y) {
            self->m_7C[idx >> 3] |= (u8)(1 << (idx & 7));
            return;
        }
    }
    self->m_7C[idx >> 3] &= (u8)~(1 << (idx & 7));
}

extern "C" void sub_DllUSGymWater_000021CC(Unk_DllUSGymWater_000021CC *self) {
    u32 off = 0;
    void *save = self->m_8->m_60->m_1C->m_0->m_13140;
    for (s32 i = 0; i < 3; i++) {
        Unk_DllUSGymWater_000021CC_Area *e = data_DllUSGymWater_00004B20[i];
        u16 *p = sub_DllUSGymWater_00000368(save, e->m_8);
        if (e != 0 && *p != 1 && e->m_C != 0) {
            for (s32 y = 0; y < e->m_1; y++) {
                for (s32 x = 0; x < e->m_0; x++) {
                    s32 rhs = x;  // needed for the match
                    Update(self, e->m_2 + rhs, e->m_3 + y, Index(off, x, y, e->m_0));
                }
            }
            off += e->m_0 * e->m_1;
        }
    }
}
