//! DllPokeList:0x00007D08 sub_DllPokeList_00007D08
#include "types.h"
#include "DllPokeList/sub_DllPokeList_00000264.h"
#include "DllPokeList/sub_DllPokeList_000003B4.h"
#include "DllPokeList/Unk_sub_DllPokeList_00007D08_Arg0.h"
#include "DllPokeList/Unk_sub_DllPokeList_00007D08_Arg0_Arr.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" s32 sub_DllPokeList_00007D08(Unk_sub_DllPokeList_00007D08_Arg0_Arr *arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;

    if (arg1 < 4U) {
        temp_r0 = arg0->m_4[arg1].m_0;
        if (temp_r0 != 0) {
            return sub_DllPokeList_000003B4(temp_r0, arg2);
        }
    }
    sub_DllPokeList_00000264(0, 0, 0);
    return 0;
}
