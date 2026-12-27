//! DllPssFavorite:0x00001A3C sub_DllPssFavorite_00001A3C
#include "types.h"
#include "DllPssFavorite/Unk_DllPssFavorite_List.h"

extern "C" s32 sub_DllPssFavorite_00000228(void *a, u32 b, u32 c, u32 d);
extern "C" Unk_DllPssFavorite_Node *sub_DllPssFavorite_000003D0(Unk_DllPssFavorite_List *list, Unk_DllPssFavorite_Node *node);
extern "C" void sub_DllPssFavorite_00001820(Unk_DllPssFavorite_Menu *self);
extern Unk_DllPssFavorite_Row data_DllPssFavorite_00003050[];

static __forceinline s16 Clamp(s16 v, s16 lo, s16 hi) {
    if (v >= hi) {
        v = hi;
    } else if (v <= lo) {
        v = lo;
    }
    return v;
}

static __forceinline void Advance(s16 &pos, const s16 &step) {
    pos += step;
}
static __forceinline void Approach(s16 &cur, const s16 &target) {
    cur += 8;
    cur = target <= cur ? target : cur;
}
extern "C" void sub_DllPssFavorite_00001A3C(Unk_DllPssFavorite_Menu *self) {
    Unk_DllPssFavorite_Menu * self_l = self;
    Unk_DllPssFavorite_Node *node = self_l->m_1640.m_end.m_next;
    for (node = self_l->m_1640.m_end.m_next; node != &self_l->m_1640.m_end;) {
        Unk_DllPssFavorite_Item &item = static_cast<Unk_DllPssFavorite_Item &>(*node);
        if (item.m_28) {
            node = node->m_next;
        } else {
            void * h5 = self_l->m_c;
            if (self_l->m_c && item.m_29) {
                s32 index = item.m_20;
                u32 h1 = self_l->m_18;
                const Unk_DllPssFavorite_Row *row = &data_DllPssFavorite_00003050[index];
                const Unk_DllPssFavorite_Row * h3 = row;
                const Unk_DllPssFavorite_Row * h4 = row;
                sub_DllPssFavorite_00000228(h5, h1, h4->m_0, 0);
                sub_DllPssFavorite_00000228(self_l->m_c, self_l->m_18, row->m_8, 0);
                sub_DllPssFavorite_00000228(self_l->m_c, self_l->m_18, h3->m_c, 0);
                self_l->m_1608[index] = 0;
            }
            node = sub_DllPssFavorite_000003D0(&self_l->m_1640, node);
        }
    }
    self_l->m_22 = 0xF0 - self_l->m_1638 - self_l->m_1634 * self_l->m_1640.m_count;
    if (self_l->m_22 > 0) {
        self_l->m_22 = 0;
    }
    if (self_l->m_22 <= self_l->m_20) {
        s16 h0 = self_l->m_22;
        s16 h2 = h0;
        self_l->m_20 = h2;
    } else {
        {
            s16 &cur = self_l->m_20;
            const s16 &target = self_l->m_22;
            cur += 8;
            cur = target <= cur ? target : cur;
        }
    }
    if (self_l->m_24) {
        if (self_l->m_22 == self_l->m_1c) {
            self_l->m_1e = 0;
        }
        Advance(self_l->m_1c, self_l->m_1e);
        s32 val = 14;
        self_l->m_1e = self_l->m_1e * val / 15;
        s32 h7 = self_l->m_1e;
        if (h7 == 0) {
            self_l->m_24 = 0;
        }
    }
    s16 h6 = self_l->m_20;
    self_l->m_1c = Clamp(self_l->m_1c, h6, 0);
    sub_DllPssFavorite_00001820(self_l);
}
