//@flags: O2
//! DllTrialHouseResult:0x00000D70 sub_DllTrialHouseResult_00000D70
#include "types.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_000001A0.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C_0.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllTrialHouseResult_struct_000004C8_2C_4;
struct Unk_DllTrialHouseResult_struct_000004C8_2C_0_4;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllTrialHouseResult_00000198(Unk_DllTrialHouseResult_struct_000004C8_2C_0_4 *, int);

extern "C" s32 sub_DllTrialHouseResult_000001A8(u8 *);
extern "C" s32 sub_DllTrialHouseResult_000001B0(u8 *, u8);
#include "proto/sub_DllTrialHouseResult_00000268.h"
extern "C" s32 sub_DllTrialHouseResult_00001978(u8 *, int, int);
extern "C" s32 sub_DllTrialHouseResult_00001A38(Unk_DllTrialHouseResult_struct_000004C8_2C_4 *);







extern "C" s32 sub_DllTrialHouseResult_00000D70(Unk_DllTrialHouseResult_struct_000004C8 *arg0) {
    s32 temp_r4_2;
    u8 temp_r5;
    Unk_DllTrialHouseResult_struct_000004C8_2C *temp_r4;
    Unk_DllTrialHouseResult_struct_000004C8_2C_0 *temp_r5_2;
    Unk_DllTrialHouseResult_struct_000004C8_2C_4 *temp_r6;

    int k = 0;
    temp_r4 = arg0->m_2c;
    if (sub_DllTrialHouseResult_00000268(temp_r4->m_0->m_4, k, 1) == 0) {
        return 7;
    }
    arg0->m_24 = 0;
    temp_r6 = temp_r4->m_4;
    temp_r5 = arg0->m_23;
    sub_DllTrialHouseResult_00001978((u8 *)temp_r6, 1, 0);
    sub_DllTrialHouseResult_000001A8(temp_r6->m_18);
    sub_DllTrialHouseResult_000001B0(temp_r6->m_18, temp_r5);
    temp_r5_2 = temp_r4->m_0;
    temp_r4_2 = sub_DllTrialHouseResult_00001A38(temp_r4->m_4);
    sub_DllTrialHouseResult_000001A0(temp_r5_2->m_c, sub_DllTrialHouseResult_00000198(temp_r5_2->m_4, 0), temp_r4_2);
    return 3;
}
