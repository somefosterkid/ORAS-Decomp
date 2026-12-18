//! 0x004F0A5C sub_main_004F0A5C
#include "types.h"
#include "main/Unk_sub_main_004F0A5C_temp_r0.h"
#include "main/Unk_sub_main_004F0A5C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00170414(u8 *);

extern "C" void sub_main_004F0A5C(Unk_sub_main_004F0A5C_Arg0 *arg0) {
    Unk_sub_main_004F0A5C_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_main_004F0A5C_temp_r0 *)((u8 *)arg0 - offsetof(Unk_sub_main_004F0A5C_temp_r0, m_14));
    temp_r0->m_38 = 0;
    sub_main_00170414(&temp_r0->m_30);
}
