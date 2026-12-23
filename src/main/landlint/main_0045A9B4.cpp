//! 0x0045A9B4 sub_main_0045A9B4
#include "types.h"
#include "main/Unk_main_struct_003CB3D4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"
extern "C" s32 sub_main_0045AC9C(s32, u8 *, u8);


extern "C" s32 sub_main_0045A9B4(s32 arg0, Unk_main_struct_003CB3D4 *arg1) {
    u8 temp_r2;

    if ((arg1 == 0) || (temp_r2 = arg1->m_3d9, ((temp_r2 & 3) != 0))) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    sub_main_0045AC9C(arg0, (u8 *)arg1, temp_r2);
    return 1;
}
