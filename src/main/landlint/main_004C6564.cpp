//! 0x004C6564 sub_main_004C6564
#include "types.h"
#include "main/sub_main_0014E380.h"
#include "proto/sub_main_0010E080.h"
#include "main/Unk_sub_main_004C6564_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00117550(...);



extern "C" s32 sub_main_004C6564(Unk_sub_main_004C6564_Arg0 *arg0) {
    sub_main_0014E380();
    return sub_main_00117550(sub_main_0010E080(), arg0->m_4);
}
