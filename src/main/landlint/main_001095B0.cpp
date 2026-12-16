//! 0x001095B0 sub_main_001095B0
#include "types.h"
#include "proto/sub_main_00110D94.h"
#include "proto/sub_main_00110DA8.h"
#include "main/Unk_sub_main_001095B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_001235A8(...);



extern "C" Unk_sub_main_001095B0_Arg0 *sub_main_001095B0(Unk_sub_main_001095B0_Arg0 *arg0, s32 arg1) {
    s32 var_r0;

    arg0->m_0 = 0;
    arg0->m_5 = 0;
    arg0->m_6 = 0;
    arg0->m_8 = 0;
    arg0->m_c = 0;
    arg0->m_d = 0;
    arg0->m_e = 0;
    arg0->m_424 = 0;
    arg0->m_428 = 0;
    arg0->m_42c = 0;
    var_r0 = sub_main_001235A8(0x470, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_main_00110DA8(var_r0, arg1);
    }
    arg0->m_0 = var_r0;
    sub_main_00110D94(var_r0, 0xF, 0x11C5, 0, 0xF, 0x331);
    return arg0;
}
