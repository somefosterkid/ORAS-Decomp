//! DllPuzzle:0x00007154 sub_DllPuzzle_00007154
#include "types.h"
#include "proto/sub_DllPuzzle_000001F8.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00007154_temp_r0_0.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00007154_temp_r0.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00007154_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPuzzle_00000770(...);


extern "C" void sub_DllPuzzle_00007154(Unk_sub_DllPuzzle_00007154_Arg0 *arg0) {
    Unk_sub_DllPuzzle_00007154_temp_r0 *temp_r0;

    if (arg0->m_10 != 0) {
        sub_DllPuzzle_00000770(arg0->m_10);
        temp_r0 = arg0->m_10;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
        }
        arg0->m_10 = 0;
        sub_DllPuzzle_000001F8(arg0->m_14);
        arg0->m_14 = 0;
        arg0->m_20 = 0;
        arg0->m_1c = 0xFFFF;
    }
}
