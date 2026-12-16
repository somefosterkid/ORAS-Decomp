//! 0x0046070C sub_main_0046070C
#include "types.h"
#include "main/Unk_sub_main_0046070C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);
extern "C" s32 sub_main_003016E0(...);



extern "C" void sub_main_0046070C(Unk_sub_main_0046070C_Arg0 *arg0) {
    u8 *temp_r5;

    temp_r5 = &arg0->m_304;
    sub_main_00160294(temp_r5);
    sub_main_003016E0(&arg0->m_8, 0x2F8);
    arg0->m_300 = 0;
    arg0->m_310 = 0;
    sub_main_0016035C(temp_r5);
}
