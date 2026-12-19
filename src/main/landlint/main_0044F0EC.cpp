//! 0x0044F0EC sub_main_0044F0EC
#include "types.h"
#include "main/Unk_sub_main_0044F0EC_Arg0_4.h"
#include "main/Unk_sub_main_0044F0EC_Arg0_8.h"
#include "main/Unk_sub_main_0044F0EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_main_003C79F8.h"
extern "C" s32 sub_main_0044F11C(void);


extern "C" void sub_main_0044F0EC(Unk_sub_main_0044F0EC_Arg0 *arg0) {
    u8 var_r2;

    var_r2 = (u8) arg0->m_8->m_8;
    if ((var_r2 != 1) && (var_r2 != 2)) {

    } else {
        var_r2 = 0;
    }
    sub_main_003C79F8((u8 *)arg0, arg0->m_4->m_c, var_r2);
    sub_main_0044F11C();
}
