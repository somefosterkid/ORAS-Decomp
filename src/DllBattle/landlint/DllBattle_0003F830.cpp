#include <math.h>
//! DllBattle:0x0003F830 sub_DllBattle_0003F830
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_0003F830.h"
#include "DllBattle/Unk_DllBattle_struct_0003F830_0.h"
#include "DllBattle/Unk_DllBattle_struct_0003F830_A1.h"
#include "DllBattle/Unk_DllBattle_struct_0003F830_A2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" f32 sub_DllBattle_00000BD8(f32, f32);

extern "C" void sub_DllBattle_0003F830(Unk_DllBattle_struct_0003F830 *arg0, Unk_DllBattle_struct_0003F830_A1 *arg1, Unk_DllBattle_struct_0003F830_A2 *arg2) {
    
    
    
    f32 temp_s17_2;
    
    
    f32 var_s16;
    
    

    s32 temp_r0 = arg0->m_0->m_64(arg0);
    f32 var_s1 = 666.0f;
    switch (temp_r0) {                              /* irregular */
    case 2:
    case 3:
        var_s16 = 1019.0f;
        break;
    default:
        var_s1 = 576.0f;
        var_s16 = 451.0f;
        break;
    case 1:
    case 4:
        var_s16 = 470.0f;
        break;
    }
    f32 temp_s0 = arg1->m_4;
    if (temp_s0 > var_s1) {
        f32 temp_s2 = var_s1 / temp_s0;
        arg1->m_4 = (f32) (temp_s0 * temp_s2);
        arg2->m_4 = (f32) (arg2->m_4 * temp_s2);
    }
    f32 temp_x = arg1->m_0;
    f32 temp_s17 = arg1->m_8;
    
    if ((temp_s17_2 = (sub_DllBattle_00000BD8(temp_x, 2.0f)) + sub_DllBattle_00000BD8(temp_s17, 2.0f)) > sub_DllBattle_00000BD8(var_s16, 2.0f)) {
        f32 temp_s0_2 = var_s16 / sqrtf(temp_s17_2);
        arg1->m_0 = (f32) (arg1->m_0 * temp_s0_2);
        arg1->m_8 = (f32) (arg1->m_8 * temp_s0_2);
        arg2->m_0 = (f32) (arg2->m_0 * temp_s0_2);
        arg2->m_8 = (f32) (arg2->m_8 * temp_s0_2);
    }
}
