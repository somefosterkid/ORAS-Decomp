//@flags: fpreg
//! DllContest:0x0000AD0C sub_DllContest_0000AD0C
#include "types.h"
#include "proto/sub_DllContest_00000208.h"
#include "proto/sub_DllContest_00000320.h"
#include "proto/sub_DllContest_00000328.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include <string.h>
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later



extern "C" s32 sub_DllContest_00000330(s32, s32, f32);
extern "C" s32 sub_DllContest_00000498(s32, s32, f32);
extern "C" s32 sub_DllContest_0000A408(u8 *, int, int);

extern s32 data_DllContest_00014800[0x3B4 / 4];

extern "C" void sub_DllContest_0000AD0C(Unk_DllContestVtable_000150D0 *arg0, s32 arg1) {
    if (arg1 != 0) {
        {
            s32 idx[4];
            memcpy(idx, &data_DllContest_00014800[0x374 / 4], sizeof idx);
            for (u32 i = 0; i < 4U; i++) {
                sub_DllContest_00000320((*(s32 *)&arg0->m_18), idx[i]);
                sub_DllContest_00000328((*(s32 *)&arg0->m_18), idx[i]);
                sub_DllContest_00000330((*(s32 *)&arg0->m_18), idx[i], 0.0f);
                sub_DllContest_00000498((*(s32 *)&arg0->m_18), idx[i], 0.0f);
            }
        }
        sub_DllContest_0000A408(((u8 *)arg0), 0xFF, 0);
        {
            s32 idx[4];
            memcpy(idx, &data_DllContest_00014800[0x384 / 4], sizeof idx);
            for (u32 j = 0; j < 4U; j++) {
                for (u32 k = 0; k < 0x10U; k++) {
                    sub_DllContest_00000320((*(s32 *)&arg0->m_18), idx[j] + k);
                    sub_DllContest_00000328((*(s32 *)&arg0->m_18), idx[j] + k);
                    sub_DllContest_00000330((*(s32 *)&arg0->m_18), idx[j] + k, 0.0f);
                }
            }
        }
        return;
    }
    {
        s32 idx[4];
        memcpy(idx, &data_DllContest_00014800[0x394 / 4], sizeof idx);
        for (u32 i = 0; i < 4U; i++) {
            sub_DllContest_00000208((*(s32 *)&arg0->m_18), idx[i]);
        }
    }
    {
        s32 idx[4];
        memcpy(idx, &data_DllContest_00014800[0x3A4 / 4], sizeof idx);
        for (u32 j = 0; j < 4U; j++) {
            for (u32 k = 0; k < 0x10U; k++) {
                sub_DllContest_00000208((*(s32 *)&arg0->m_18), idx[j] + k);
            }
        }
    }
}
