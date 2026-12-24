//! 0x003FE348 sub_main_003FE348
#include "types.h"
#include "main/Unk_sub_003FE320_Arg0.h"
#include "proto/sub_00126174.h"
extern "C" s32 sub_main_003FE348(Unk_sub_003FE320_Arg0 *self, s16 a, s8 b, s8 c) {
    if (self->m_1a >= self->m_18) {
        sub_00126174(0, 0, 0);
        s32 pos = self->m_1a - self->m_20;
        self->m_20 = 0;
        { u16 *g_1a = &self->m_1a; (*g_1a) = pos;
        return 0; }
}
    self->m_14[self->m_1a].m_0 = a;
    self->m_14[self->m_1a].m_2 = b;
    self->m_14[self->m_1a].m_3 = c;
    self->m_1a++;
    self->m_20++;
    return 1;
}
