//! DllBattle:0x0005D1F0 sub_DllBattle_0005D1F0
#include "types.h"
#include "DllBattle/sub_DllBattle_00001860.h"
#include "DllBattle/Unk_DllBattle_struct_0000DBA8_C8_2D4.h"
#include "DllBattle/Unk_DllBattle_struct_0000DBA8_C8_2D4_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllBattle_struct_0000DBA8_C8_2D4_0;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_DllBattle_000001E8.h"

extern "C" s32 sub_DllBattle_0005EC48(s32, s32, Unk_DllBattle_struct_0000DBA8_C8_2D4_0 *, s32);



extern "C" s32 sub_DllBattle_0005D1F0(Unk_DllBattle_struct_0000DBA8_C8_2D4 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = sub_DllBattle_000001E8(0x15C, arg0->m_0->m_1c);
    if (temp_r0 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = sub_DllBattle_0005EC48(temp_r0, arg1, arg0->m_0, arg2);
    }
    u8 **p0 = (u8 **) &arg0->m_4;
    u8 **p1 = (u8 **) &arg0->m_8;
    sub_DllBattle_00001860(p0, p1, var_r5 + 0xB0);
    return var_r5;
}
