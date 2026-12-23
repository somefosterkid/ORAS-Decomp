//! DllBattle:0x00008624 sub_DllBattle_00008624
#include "types.h"
#include "DllBattle/sub_DllBattle_00078E88.h"
#include "DllBattle/Unk_DllBattle_struct_00008624.h"
#include "DllBattle/Unk_DllBattle_struct_00008624_0.h"
struct Unk_DllBattle_struct_00008624_C8;
struct Unk_DllBattle_struct_00008624_0;
extern "C" u8 data_DllBattle_00007608[];
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllBattle_00042680(Unk_DllBattle_struct_00008624_C8 *, s32, Unk_DllBattle_struct_00008624_C8 *);

extern "C" s32 sub_DllBattle_0007969C(Unk_DllBattle_struct_00008624_0 *, s32, u8);
extern "C" s32 sub_DllBattle_0007AF14(Unk_DllBattle_struct_00008624_C8 *, s32, Unk_DllBattle_struct_00008624_C8 *);




extern s32 sub_DllBattle_00007608;

extern "C" s32 sub_DllBattle_00008624(Unk_DllBattle_struct_00008624 *arg0, s32 *arg1, s32 *arg2) {
    s32 *arg1_c = arg1;
    s32 temp_r0;
    Unk_DllBattle_struct_00008624_C8 *temp_r2;
    Unk_DllBattle_struct_00008624_C8 *temp_r2_2;

    temp_r0 = sub_DllBattle_00078E88(arg0->m_0, sub_DllBattle_0007969C(arg0->m_0, arg0->m_8, (u8) *arg2));
    switch (*arg1_c) {
    case 0:
        if (arg0->m_30 == (s32 *)(data_DllBattle_00007608) && arg0->m_34 == 0) {
            return 1;
        }
        if (!(arg0->m_0->m_81c & 4)) {
            return 1;
        }
        temp_r2 = arg0->m_c8;
        sub_DllBattle_00042680(temp_r2, temp_r0, temp_r2);
        *arg1_c += 1;
        break;
    case 1:
        temp_r2_2 = arg0->m_c8;
        if (sub_DllBattle_0007AF14(temp_r2_2, temp_r0, temp_r2_2) != 0) {
            return 1;
        }
        break;
    }
    return 0;
}
