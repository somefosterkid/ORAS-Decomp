//! DllPokeList:0x0000E1AC sub_DllPokeList_0000E1AC
#include "types.h"
#include "DllPokeList/Unk_sub_DllPokeList_0000E1AC_temp_r0.h"
#include "DllPokeList/Unk_sub_DllPokeList_0000E1AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPokeList_0000EC90(...);

extern "C" void sub_DllPokeList_0000E1AC(Unk_sub_DllPokeList_0000E1AC_Arg0 *arg0) {
    Unk_sub_DllPokeList_0000E1AC_temp_r0 *temp_r0;

    temp_r0 = arg0->m_94;
    if ((temp_r0 != 0) && (temp_r0->m_28 != 0)) {
        sub_DllPokeList_0000EC90();
    }
}
