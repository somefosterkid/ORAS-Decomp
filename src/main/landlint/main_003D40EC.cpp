//! 0x003D40EC sub_main_003D40EC
#include "types.h"
#include "main/Unk_sub_main_003D40EC_temp_r4.h"
#include "main/Unk_sub_main_003D40EC_Arg0_4.h"
#include "main/Unk_sub_main_003D40EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "main/sub_main_0014EA9C.h"
extern "C" s32 sub_main_0019C3A8(u8 *, int);
extern "C" s32 sub_main_0019C3B0(u8 *);
extern "C" s32 sub_main_0019C3B8(u8 *, int, int);




extern s32 (*data_00586DF8[])(u8 *);

extern "C" void sub_main_003D40EC(Unk_sub_main_003D40EC_Arg0 *arg0, u32 arg1) {
    s32 (*temp_r1)(u8 *);
    Unk_sub_main_003D40EC_temp_r4 *temp_r4;

    temp_r4 = arg0->m_4->m_174;
    if (temp_r4 != 0) {
        if (temp_r4->m_9d != 0) {
            sub_main_0019C3A8((u8 *)temp_r4, 0);
        }
        if (sub_main_0019C3B0((u8 *)temp_r4) == 0) {
            sub_main_0019C3B8((u8 *)temp_r4, 1, 0);
        }
    }
    if (arg1 >= 0xCU) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    temp_r1 = data_00586DF8[arg1];
    if (temp_r1 != 0) {
        temp_r1((u8 *)(arg0));
    }
}
