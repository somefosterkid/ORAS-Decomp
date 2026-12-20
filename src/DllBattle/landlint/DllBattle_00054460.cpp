//! DllBattle:0x00054460 sub_DllBattle_00054460
#include "types.h"
#include "DllBattle/sub_DllBattle_00001708.h"
#include "DllBattle/sub_DllBattle_00001710.h"
#include "proto/sub_DllBattle_000584D4.h"
#include "proto/sub_DllBattle_0005BB9C.h"
#include "DllBattle/Unk_sub_DllBattle_00054460_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










#include "glob/Unk_data_DllBattle_000D9924.h"
#include "gdata/DllBattle/glob_Unk_data_DllBattle_000D9924.h"

//! DllBattle:0x00054460 sub_DllBattle_00054460
extern "C" void sub_DllBattle_00054460(Unk_sub_DllBattle_00054460_Arg0 *arg0) {
    Unk_sub_DllBattle_00054460_Arg0 *arg0_c7;
    u8 temp_r0;
    s8 var_r4;

    arg0_c7 = arg0;

    temp_r0 = arg0_c7->m_e1;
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
        var_r4 = 8;
        break;
    case 5:
        var_r4 = 6;
        break;
    case 6:
        var_r4 = 7;
        break;
    case 8:
        var_r4 = 4;
        break;
    case 9:
        var_r4 = 5;
        break;
    }
    u8 var_r4_t14 = var_r4;
    u8 a_31 = var_r4_t14;
    sub_DllBattle_00001708(arg0_c7->m_100, a_31);
    sub_DllBattle_00001710(arg0_c7->m_100);
    sub_DllBattle_0005BB9C(1);
    sub_DllBattle_000584D4(arg0_c7->m_f4, data_DllBattle_000D9924[var_r4].m_8);
}
