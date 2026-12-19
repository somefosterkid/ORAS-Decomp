//! DllBattle:0x0005686C sub_DllBattle_0005686C
#include "types.h"
#include "DllBattle/sub_DllBattle_00001708.h"
#include "DllBattle/sub_DllBattle_00001710.h"
#include "proto/sub_DllBattle_000584D4.h"
#include "proto/sub_DllBattle_0005BB9C.h"
#include "DllBattle/Unk_sub_DllBattle_0005686C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










#include "glob/Unk_data_DllBattle_000D8FC0.h"
#include "gdata/DllBattle/glob_Unk_data_DllBattle_000D8FC0.h"

extern "C" void sub_DllBattle_0005686C(Unk_sub_DllBattle_0005686C_Arg0 *arg0) {
    s32 var_r4;
    u8 temp_r0;

    temp_r0 = arg0->m_e1;
    var_r4 = 0;
    switch (temp_r0) {
    default:
        break;
    case 1:
        var_r4 = 1;
        break;
    case 2:
        var_r4 = 2;
        break;
    case 3:
        var_r4 = 3;
        break;
    case 4:
        var_r4 = 9;
        break;
    case 5:
        var_r4 = 7;
        break;
    case 6:
        var_r4 = 8;
        break;
    }
    sub_DllBattle_00001708(arg0->m_100, var_r4);
    sub_DllBattle_00001710(arg0->m_100);
    sub_DllBattle_0005BB9C(1);
    sub_DllBattle_000584D4(arg0->m_f4, data_DllBattle_000D8FC0[var_r4].m_10);
}
