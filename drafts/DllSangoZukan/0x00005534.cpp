//! DllSangoZukan:0x00005534 sub_DllSangoZukan_00005534
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"

// scroll far enough down that the current choice is in view
template <s32 LAST, s32 ROWS>
static inline void ScrollToCursor(Unk_DllSangoZukan_vtable_00030B40 *self, s32 max)
{
    self->m_1f8 = -1;
    self->m_itemTopMax = max;
    self->m_itemTop = -1;
    for (int i = 0; self->m_itemCount > i; ++i) {
        s32 top = self->m_itemTop;
        s32 last = top + LAST;
        s32 row = top + ROWS;
        if (self->m_itemCount - 1 <= last || self->m_itemCursor <= row) {
            break;
        }
        self->m_itemTop += 1;
    }
}

//! DllSangoZukan:0x00005534 sub_DllSangoZukan_00005534
extern "C" void sub_DllSangoZukan_00005534(Unk_DllSangoZukan_vtable_00030B40 *self)
{
    if (self->m_54 == 5) {
        s32 max = self->m_itemCount - 7;
        if (max <= -1) {
            self->m_1f8 = -1;
            self->m_itemTopMax = -1;
            self->m_itemTop = -1;
        } else {
            ScrollToCursor<6, 4>(self, max);
        }
    } else if (self->m_54 == 2 || self->m_54 == 3) {
        s32 max = self->m_itemCount - 9;
        if (max <= -1) {
            self->m_1f8 = -1;
            self->m_itemTopMax = -1;
            self->m_itemTop = -1;
        } else {
            self->m_1f8 = -1;
            self->m_itemTopMax = max;
            self->m_itemTop = -1;
            s32 i;
            for (i = 0; i < self->m_itemCount; i++) {
                s32 row = self->m_itemTop + 5;
                s32 last = self->m_itemTop + 8;
                if (last >= self->m_itemCount - 1 || row >= self->m_itemCursor) {
                    return;
                }
                ++self->m_itemTop;
            }
        }
    } else {
        s32 max = self->m_itemCount - 9;
        if (max <= -1) {
            self->m_1f8 = -1;
            self->m_itemTopMax = -1;
            self->m_itemTop = -1;
        } else {
            self->m_1f8 = -1;
            self->m_itemTop = -1;
            self->m_itemTopMax = max;
            self->m_itemTop = -1;
            for (s32 i = 0; i < self->m_itemCount; i++) {
                s32 last = self->m_itemTop + 8;
                s32 row = self->m_itemTop + 5;
                if (last >= self->m_itemCount - 1 || row >= self->m_itemCursor) {
                    break;
                }
                self->m_itemTop++;
            }
        }
    }
}
