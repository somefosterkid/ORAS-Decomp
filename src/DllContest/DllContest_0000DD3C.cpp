//! DllContest:0x0000DD3C sub_DllContest_0000DD3C
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00015110.h"
#include "DllContest/sub_DllContest_000003F8.h"
#include "DllContest/sub_DllContest_00000530.h"

extern "C" s32 sub_DllContest_0000DD3C(Unk_DllContestVtable_00015110 *self)
{
    if (self->m_next10 != 0) {
        if (self->m_partC != 0) {
            self->m_partC->vf3();
            if (self->m_partC != 0) {
                self->m_partC->vf1();
                self->m_partC = 0;
            }
        }
        self->m_partC = self->m_next10;
        self->m_partC->vf2();
        self->m_next10 = 0;
        return 1;
    }
    if (self->m_partC != 0) {
        self->m_partC->vf4();
    }
    if (self->m_part30 != 0) {
        self->m_part30->vf4();
    }
    if (self->m_part1C != 0 && self->m_flag21 == 0) {
        if (sub_DllContest_000003F8(self->m_part1C) != 0) {
            self->m_part1C->vf101();
        }
        sub_DllContest_00000530(self->m_part1C);
        self->m_part1C->vf13();
    }
    if (self->m_flag20 != 0) {
        return 0;
    }
    return 1;
}
