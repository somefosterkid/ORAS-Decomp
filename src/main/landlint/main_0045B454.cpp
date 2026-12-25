//@flags: fpreg
//! 0x0045B454 sub_main_0045B454
#include "Unk_main_vtable_005E073C.h"
#include "main/Unk_main_004949C0.h"
extern "C" s32 sub_main_0045B454(Unk_main_vtable_005E073C *self, u32 score) {
    Unk_main_vtable_005E073C *ranks = self;  // needed for the match
    s32 i = 0;
    for (;;) {
        if ((u32)ranks->m_cc[i].m_head.m_0 <= score) {
            s32 odd;
            if (i >= 4) {
                odd = 0;
            } else {
                odd = (4 - i) & 1;
                if (odd == 1) {
                    sub_main_00300CDC(&self->m_cc[4], &self->m_cc[3], sizeof(Unk_main_TrialRanking));
                }
            }
            s32 k = 4 - odd;
            if (k > i) {
                do {
                    sub_main_00300CDC(&self->m_cc[k], &self->m_cc[k - 1], sizeof(Unk_main_TrialRanking));
                    sub_main_00300CDC(&self->m_cc[k - 1], &self->m_cc[k - 2], sizeof(Unk_main_TrialRanking));
                    k -= 2;
                } while (k > i);
            }
            return i;
        }
        i += 1;
        if (i >= 5) {
            return 4;
        }
    }
}
