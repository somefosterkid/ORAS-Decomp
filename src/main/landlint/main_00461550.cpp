//! 0x00461550 sub_main_00461550
#include "types.h"
#include "main/Unk_sub_main_00461550_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00124D7C(...);
extern "C" s32 sub_main_0014E3E4(...);


extern "C" void sub_main_00461550(Unk_sub_main_00461550_Arg0 *arg0) {
    sub_main_00124D7C(arg0->m_28, arg0->m_30, arg0->m_2C);
    sub_main_0014E3E4(arg0);
}
