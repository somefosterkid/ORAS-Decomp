//@flags: fpreg
//! DllTrialHouseResult:0x00000F98 sub_DllTrialHouseResult_00000F98
#include "types.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C_4.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllTrialHouseResult_struct_000004C8_2C_0_4;
struct Unk_DllTrialHouseResult_struct_000004C8_2C_0_C;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllTrialHouseResult_000001E0(s32, int, int);
extern "C" s32 sub_DllTrialHouseResult_00000288(s32);
extern "C" s32 sub_DllTrialHouseResult_000002A0(Unk_DllTrialHouseResult_struct_000004C8_2C_0_C *, int);
extern "C" s32 sub_DllTrialHouseResult_000002A8(Unk_DllTrialHouseResult_struct_000004C8_2C_0_4 *, int, int, int, int);




extern "C" s32 sub_DllTrialHouseResult_00000F98(Unk_DllTrialHouseResult_struct_000004C8 *arg0) {
    Unk_DllTrialHouseResult_struct_000004C8_2C_4 *temp_r4;
    Unk_DllTrialHouseResult_struct_000004C8_2C *temp_r5;

    temp_r5 = arg0->m_2c;
    temp_r4 = temp_r5->m_4;
    if ((sub_DllTrialHouseResult_000001E0(temp_r4->m_c, 0x10, 0) == 0) && (sub_DllTrialHouseResult_000001E0(temp_r4->m_c, 0x20, 0) == 0) && (sub_DllTrialHouseResult_00000288(temp_r4->m_10) == 0)) {
        return 6;
    }
    sub_DllTrialHouseResult_000002A0(temp_r5->m_0->m_c, 1);
    {
        Unk_DllTrialHouseResult_struct_000004C8_2C_0 *g = temp_r5->m_0;
        int z = 0;
        sub_DllTrialHouseResult_000002A8(g->m_4, z, 5, z, z);
    }
    return 3;
}
