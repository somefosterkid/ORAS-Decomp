//! DllPuzzle:0x00001100 sub_DllPuzzle_00001100
#include "types.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00001100_temp_r0_0.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00001100_temp_r0.h"
#include "DllPuzzle/Unk_sub_DllPuzzle_00001100_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPuzzle_00007154(...);

extern "C" void sub_DllPuzzle_00001100(Unk_sub_DllPuzzle_00001100_Arg0 *arg0) {
    Unk_sub_DllPuzzle_00001100_temp_r0 *temp_r0;

    arg0->m_24->m_0->m_10(arg0->m_24);
    temp_r0 = arg0->m_24;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
    }
    arg0->m_24 = 0;
    sub_DllPuzzle_00007154(arg0);
    arg0->m_8 = 0;
}
