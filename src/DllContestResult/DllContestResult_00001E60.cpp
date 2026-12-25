//@flags: fpreg
//! DllContestResult:0x00001E60 sub_DllContestResult_00001E60
#include "types.h"
#include "DllContestResult/Unk_DllContestResultVtable_0000455C.h"
#include "DllContestResult/Unk_DllContestResultVtable_0000472C.h"
#include "DllContestResult/sub_DllContestResult_000001A8.h"
#include "DllContestResult/sub_DllContestResult_000002D8.h"
#include "DllContestResult/sub_DllContestResult_00000300.h"
#include "DllContestResult/sub_DllContestResult_00000330.h"
#include "DllContestResult/sub_DllContestResult_00000338.h"
#include "DllContestResult/sub_DllContestResult_00001360.h"
#include "DllContestResult/sub_DllContestResult_00003088.h"

extern "C" void sub_DllContestResult_00001E60(Unk_DllContestResultVtable_0000472C *self) {
    Unk_DllContestResultVtable_0000455C *temp_r5;
    Unk_ContestResultWork *temp_r7;
    u32 var_r4;
    temp_r5 = self->m_4->m_1c.m_0;
    temp_r7 = self->m_4->m_1c.m_10;
    switch (self->m_8) {
    case 2:
        if (sub_DllContestResult_000001A8(temp_r5) == 0) {
            sub_DllContestResult_00001360(temp_r5, (u32) (sub_DllContestResult_00000330(temp_r5) >> 32));
            var_r4 = 0;
            do {
                temp_r5->m_actors[var_r4]->vf68(0, 1);
                var_r4 += 1;
            } while (var_r4 < 4U);
            sub_DllContestResult_00003088(temp_r7);
            self->m_8 = 0;
            { u8 *g_c = &self->m_c; (*g_c) = 1; }
}
        return;
    case 0:
        sub_DllContestResult_00000338(0x100C0, 0);
        sub_DllContestResult_000002D8(temp_r5, 0x3CC);
        self->m_8 += 1;
        return;
    case 1:
        if (sub_DllContestResult_00000300(temp_r5, 0) != 0) {
            {  (self->m_8) += 1;
            return; }
}
        break;
    }
}
