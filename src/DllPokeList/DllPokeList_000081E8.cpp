//! DllPokeList:0x000081E8 sub_DllPokeList_000081E8
#include "types.h"
#include "DllPokeList/PokeListViewCalls.h"
static inline void ShowRow(PokeListWork *work, u32 row, s8 on)
{
    if (row == 0) {
        sub_DllPokeList_00000484(work->m_58, on ^ 1);
    }
    void *part = work->m_3c->m_c.m_20[row];
    if (part != 0) {
        if (on) {
            sub_DllPokeList_000004BC(part, work->m_3c);
        } else {
            sub_DllPokeList_000004C4(part);
        }
    }
}
extern "C" void sub_DllPokeList_000081E8(PokeListCursor *self, const s8 *flags)
{
    for (u8 i = 0; i < 4; i++) {
        s8 on = flags[i];
        if (i == 4) {
            sub_DllPokeList_00000264(0, 0, 0);
        } else {
            ShowRow(self->m_24, i, on);
        }
    }
}
