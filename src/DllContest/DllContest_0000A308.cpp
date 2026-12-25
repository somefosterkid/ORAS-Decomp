//@flags: fpreg
//! DllContest:0x0000A308 sub_DllContest_0000A308
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "DllContest/sub_DllContest_00000208.h"
#include "DllContest/sub_DllContest_00000320.h"
#include "DllContest/sub_DllContest_00000328.h"
#include "DllContest/sub_DllContest_000004C0.h"
#include "DllContest/sub_DllContest_00000498.h"
#include "DllContest/sub_DllContest_00000330.h"

extern "C" void sub_DllContest_0000A308(Unk_DllContestVtable_000152D0* arg0, s32 arg1, s32 arg2, f32 arg_s0) {
    f32 var_s16;
    s32 temp_r1;
    u32 var_r0;
    u32 var_r4;

    var_r4 = 0;
    do {
        if (data_DllContest_00014000.m_slot[var_r4] & arg1) {
            if (arg0->m_2b8[var_r4] != -1) {
                sub_DllContest_00000208(arg0->m_buffers14[1], arg0->m_2b8[var_r4]);
            }
            if (arg2 != 6) {
                var_s16 = 0.0f;
                var_r0 = 0;
                do {
                    if (var_r4 != var_r0 && arg0->m_2b8[var_r0] == var_r0 + (arg2 * 4) + 0xEF) {
                        var_s16 = sub_DllContest_000004C0(arg0->m_30, arg0->m_2b8[var_r0]);
                        break;
                    }
                    var_r0 += 1;
                } while (var_r0 < 4U);
                temp_r1 = var_r4 + (arg2 * 4) + 0xEF;
                {
                    s32* g_2b8 = &arg0->m_2b8[var_r4];
                    (*g_2b8) = temp_r1;
                    sub_DllContest_00000320(arg0->m_buffers14[1], temp_r1);
                    sub_DllContest_00000328(arg0->m_buffers14[1], (*g_2b8));
                    sub_DllContest_00000498(arg0->m_buffers14[1], (*g_2b8), var_s16);
                    sub_DllContest_00000330(arg0->m_buffers14[1], (*g_2b8), arg_s0);
                }
            } else {
                arg0->m_2b8[var_r4] = -1;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
}
