//! 0x0040B3F8 sub_main_0040B3F8
#include "types.h"
#include "main/Unk_main_struct_0040B3F8.h"
#include "main/Unk_main_struct_0040B3F8_C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_main_0040B448(u8 *, int);
extern "C" u32 sub_main_004E5614(u8 *);


extern "C" void sub_main_0040B3F8(Unk_main_struct_0040B3F8 *arg0, s32 arg1) {
    u32 temp_r0;
    Unk_main_struct_0040B3F8_C *temp_r4;

    temp_r4 = arg0->m_c;
    temp_r0 = sub_main_004E5614((u8 *)temp_r4);
    if (arg1 != 0) {
        temp_r4->m_4 = 5;
        sub_main_0040B448((u8 *)temp_r4, (u8)temp_r0 | 0x80);
        return;
    }
    temp_r4->m_4 = 4;
    sub_main_0040B448((u8 *)temp_r4, temp_r0 & 0x7F);
}
