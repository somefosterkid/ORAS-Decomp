//! DllContest:0x0000647C sub_DllContest_0000647C
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150B0.h"
// per-state step functions (DllContest 0x5514, 0x574C, 0x5A14), indexed by m_e8; 3 = done
extern s32 (Unk_DllContestVtable_000150B0::* const data_DllContest_00014888[3])();
extern "C" s32 sub_DllContest_0000647C(Unk_DllContestVtable_000150B0* self)
{
    s32 done = 1;
    if (self->m_e8 != 3) {
        done = (self->*data_DllContest_00014888[self->m_e8])();
        if (done != 0) {
            self->m_e8 = 3;
        }
    }
    return done;
}
