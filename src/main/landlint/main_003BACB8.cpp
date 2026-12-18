//! 0x003BACB8 sub_main_003BACB8
#include "types.h"
#include "main/sub_main_004D486C.h"
#include "main/Unk_sub_main_003BACB8_Arg1_0.h"
#include "main/Unk_sub_main_003BACB8_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern s32 data_0062B51C;

extern "C" void sub_main_003BACB8(s32 arg0, Unk_sub_main_003BACB8_Arg1 *arg1) {
    Unk_sub_main_003BACB8_Arg1 *var_r0;

    var_r0 = arg1;
    if ((var_r0 != 0) || (var_r0 = (Unk_sub_main_003BACB8_Arg1 *)sub_main_004D486C(data_0062B51C, arg1), (var_r0 != 0))) {
        var_r0->m_0->m_18((u8 **)var_r0, arg0, 4);
    }
}
