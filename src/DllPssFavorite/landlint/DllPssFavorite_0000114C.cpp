//! DllPssFavorite:0x0000114C sub_DllPssFavorite_0000114C
#include "types.h"
#include "proto/sub_DllPssFavorite_00001A3C.h"
#include "proto/sub_DllPssFavorite_000002D0.h"
#include "DllPssFavorite/Unk_sub_DllPssFavorite_0000114C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPssFavorite_000002C8(...);



extern "C" void sub_DllPssFavorite_0000114C(Unk_sub_DllPssFavorite_0000114C_Arg0 *arg0) {
    sub_DllPssFavorite_000002C8(arg0);
    if (arg0->m_78 != 0) {
        sub_DllPssFavorite_00001A3C(arg0->m_78, sub_DllPssFavorite_000002D0(arg0));
    }
}
