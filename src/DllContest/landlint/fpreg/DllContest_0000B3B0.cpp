//@flags: fpreg
//! DllContest:0x0000B3B0 sub_DllContest_0000B3B0
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include "proto/sub_DllContest_00000208.h"
#include "proto/sub_DllContest_00000320.h"
#include "proto/sub_DllContest_00000328.h"

extern "C" s32 sub_DllContest_00000498(s32, s32, f32);

extern s32 data_DllContest_00014000;

//! DllContest:0x0000B3B0 sub_DllContest_0000B3B0
extern "C" void sub_DllContest_0000B3B0(Unk_DllContestVtable_000150D0 *arg0, s32 arg1, s32 arg2) {
    u32 var_r4;
    var_r4 = 0;
    do {
        if (*((u8 *)&data_DllContest_00014000 + var_r4) & arg1) {
            switch (arg2) {
                /* irregular */
            case 0:
                sub_DllContest_00000208((*(s32 *)&arg0->m_18), var_r4 + 0x100 + 7);
                sub_DllContest_00000208((*(s32 *)&arg0->m_18), var_r4 + 0x100 + 0xB);
            case 2:
                sub_DllContest_00000208((*(s32 *)&arg0->m_18), var_r4 + 0x100 + 7);
                sub_DllContest_00000208((*(s32 *)&arg0->m_18), ((s32) (var_r4 + 0x100 + 0xB)));
                sub_DllContest_00000320((*(s32 *)&arg0->m_18), ((s32) (var_r4 + 0x100 + 0xB)));
                sub_DllContest_00000328((*(s32 *)&arg0->m_18), ((s32) (var_r4 + 0x100 + 0xB)));
                sub_DllContest_00000498((*(s32 *)&arg0->m_18), ((s32) (var_r4 + 0x100 + 0xB)), 0.0f);
                break;
            case 1:
                sub_DllContest_00000208((*(s32 *)&arg0->m_18), var_r4 + 0x100 + 0xB);
                sub_DllContest_00000208((*(s32 *)&arg0->m_18), ((s32) (var_r4 + 0x100 + 7)));
                sub_DllContest_00000320((*(s32 *)&arg0->m_18), ((s32) (var_r4 + 0x100 + 7)));
                sub_DllContest_00000328((*(s32 *)&arg0->m_18), ((s32) (var_r4 + 0x100 + 7)));
                sub_DllContest_00000498((*(s32 *)&arg0->m_18), ((s32) (var_r4 + 0x100 + 7)), 0.0f);
                break;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
}
