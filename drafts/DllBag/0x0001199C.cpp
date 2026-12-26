//@flags: fpreg
//! DllBag:0x0001199C sub_DllBag_0001199C
#include "types.h"
#include "DllBag/DllBagLists.h"

extern "C" {
void sub_DllBag_00000218(s32 a0, s32 a1, s32 a2);
s32 sub_DllBag_00000368(s32 a0, s32 a1, s32 a2);
void sub_DllBag_00000560(s32 bag, DllBagSortEntry *a, DllBagSortEntry *b);
}

extern "C" void sub_DllBag_0001199C(DllBagSelectSelf *self, DllBagSortEntry *list, u32 n) {
    u32 n_s = n;
    DllBagFlagBlock *fl = &self->m_8;
    DllBagSelectCtx *c = self->m_58;
    if (n_s > 400) {
        sub_DllBag_00000218(0, 0, 0);
        return;
    }
    {
        u32 i = 0;
        if (i < n - 1) {
            for (;;) {
                DllBagSortEntry *e = &list[i];
                if (e->m_0 == 0) break;
                u32 hi = sub_DllBag_00000368(c->m_10, e->m_0, 0x10) << 28;
                u32 mid = sub_DllBag_00000368(c->m_10, e->m_0, 0x13) << 16;
                c->m_13c[i] = e->m_0 + (hi + mid);
                i++;
                if (!(i < n - 1)) break;
            }
        }
    }
    for (u32 i = 0; i < n - 1; i++) {
        if (list[i].m_0 == 0) return;
        {
            u32 j = i;
            if (j < n) {
                for (;;) {
                    if (list[j].m_0 == 0) break;
                    if (c->m_13c[i] > c->m_13c[j]) {
                        sub_DllBag_00000560(fl->m_0->m_30, &list[i], &list[j]);
                        u32 t = c->m_13c[i];
                        c->m_13c[i] = c->m_13c[j];
                        c->m_13c[j] = t;
                    }
                    j++;
                    if (!(j < n)) break;
                }
            }
        }
    }
}
