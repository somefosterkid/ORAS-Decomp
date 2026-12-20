//! 0x0041E48C sub_main_0041E48C
#include "types.h"
#include "main/sub_main_00354EEC.h"
#include "main/Unk_main_struct_0041E48C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "main/sub_main_0014EA9C.h"

extern "C" s32 sub_main_003B7300(s32);



extern s32 data_0057C648;

//! 0x0041E48C sub_main_0041E48C
extern "C" void sub_main_0041E48C(Unk_main_struct_0041E48C *arg0, u32 arg1, s32 arg2) {
    Unk_main_struct_0041E48C *arg0_c = arg0;
    u32 arg1_c61 = arg1;
    s32 temp_r0_c;
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_main_003B7300(arg2);
    temp_r0_c = temp_r0;
    if (arg0_c->m_4 != 0) {
        sub_main_00354EEC(arg0_c->m_8, arg0_c->m_10, arg1_c61, 0x5C, (&data_0057C648)[temp_r0_c], 1);
        temp_r0_2 = arg0_c->m_18;
        if (temp_r0_2 != 0) {
            temp_r0_2[arg1_c61 >> 3] = ((1 << (arg1_c61 & 7)) ^ 0xFF) & temp_r0_2[arg1_c61 >> 3];
        }
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
