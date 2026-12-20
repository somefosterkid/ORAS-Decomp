//! 0x0036F370 sub_main_0036F370
#include "types.h"
#include "main/Unk_main_struct_0036F370.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001F5E30(u8 *);
#include "proto/sub_main_0036F38C.h"


extern "C" void sub_main_0036F370(Unk_main_struct_0036F370 *arg0) {
    arg0->m_8 = sub_main_001F5E30((u8 *)(&arg0->m_4));
    sub_main_0036F38C();
}
