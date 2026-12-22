//@flags: fpreg
//! DllBattle:0x00075D34 sub_DllBattle_00075D34
#include "types.h"
#include "DllBattle/sub_DllBattle_00050EFC.h"
#include "glob/Unk_data_DllBattle_000E0A40.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern Unk_data_DllBattle_000E0A40 data_DllBattle_000E0A40[];

extern "C" s32 sub_DllBattle_00075D34(s32 arg0, s32 arg1) {
    s32 spC;
    u32 var_r0;

    for (var_r0 = 0; var_r0 < 0xBU; var_r0++) {
        if (*((u8 *)&data_DllBattle_000E0A40 + (var_r0 * 8)) == arg0) {
            return sub_DllBattle_00050EFC(3, arg0, 3, 0, arg1, data_DllBattle_000E0A40[var_r0].m_4(&spC, arg1), (s32) (u16) spC);
        }
    }
    return 0;
}
