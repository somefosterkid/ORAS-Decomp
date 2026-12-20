//@flags: O2
//! DllBattle:0x0003F6C4 sub_DllBattle_0003F6C4
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0003F6C4_Arg0.h"
#include "DllBattle/StateTrace.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000AC1BC(s32);


extern "C" s32 sub_DllBattle_0003F6C4(Unk_sub_DllBattle_0003F6C4_Arg0 *arg0, s8 *arg1) {
    s32 temp_r0;

    if (data_DllBattle_00109364.m_step != 0x1570) {
        data_DllBattle_00109364.m_step = 0x1570;
    }
    *arg1 = 0;
    temp_r0 = sub_DllBattle_000AC1BC(arg0->m_190);
    switch (temp_r0) {                              /* irregular */
    default:
        return 0;
    case 11:
    case 12:
    case 13:
    case 10:
        *arg1 = temp_r0 - 0xA;
        return 1;
    case 2:
        *arg1 = 4;
        return 1;
    }
}
