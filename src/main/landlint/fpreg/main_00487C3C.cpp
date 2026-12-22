//@flags: fpreg
//! 0x00487C3C sub_main_00487C3C
#include "types.h"
#include "main/Unk_main_struct_00487024.h"
#include "main/Unk_main_struct_00487024_18.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00482594(u8 *, u8 *, u8 *, u8 *);
extern "C" s32 sub_main_004829E0(u8 *, u8 *);
extern "C" s32 sub_main_00482B70(u8 *);
extern "C" s32 sub_main_00487CC8(u8 *);
extern "C" s32 sub_main_00487E5C(u8 *);





//! 0x00487C3C sub_main_00487C3C
extern "C" void sub_main_00487C3C(Unk_main_struct_00487024 *arg0) {
    Unk_main_struct_00487024_18 *temp_r0;
    u32 var_r4;
    Unk_main_struct_00487024_18 *temp_r5;

    sub_main_00487E5C((u8 *)arg0);
    var_r4 = 0;
    while ((u32) arg0->m_1c > var_r4) {
            temp_r0 = arg0->m_18;
            if (temp_r0[var_r4].m_0 != 0) {
                temp_r5 = &temp_r0[var_r4];
                if (temp_r5->m_70 == 0) {
                    sub_main_00482594(&temp_r5->m_40, &temp_r5->m_1c, &temp_r5->m_28, &temp_r5->m_34);
                }
                sub_main_004829E0((u8 *)temp_r5, &temp_r5->m_40);
                sub_main_00482B70((u8 *)temp_r5);
            }
            var_r4 += 1;
        }
    sub_main_00487CC8((u8 *)(&arg0->m_60));
}
