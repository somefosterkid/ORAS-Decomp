//! 0x002FD190 sub_main_002FD190
#include "types.h"
#include "Unk_sub_main_002FD190_Arg0.h"

extern "C" void sub_main_002FD190(Unk_sub_main_002FD190_Arg0 *self)
{
    u32 count = ((const u32 *)self->m_0)[1];
    const u32 *cur = (const u32 *)self->m_0 + 2;
    self->m_4 = count;
    for (u32 i = 0; i < self->m_4; i++) {
        self->m_8[i] = self->m_0 + *cur;
        if (self->m_8[i][6] != 0) {
            self->m_294++;
        }
        cur++;
    }
    self->m_88 = (u8 *)(cur[2] + (const u8 *)cur);
    self->m_8c = cur[3];
    u32 offset = cur[4];
    u32 n = cur[5];
    cur = (const u32 *)((const u8 *)cur + offset);
    self->m_290 = n;
    for (u32 j = 0; j < n; j++) {
        self->m_90[j] = *cur;
        cur += 2;
    }
}
