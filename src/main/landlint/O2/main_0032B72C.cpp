//@flags: O2
//! 0x0032B72C sub_main_0032B72C
#include "types.h"
#include "main/Unk_sub_main_0032B72C_Arg0.h"
#include "main/Unk_sub_main_0032B72C_temp_r0_2.h"
#include "main/Unk_sub_main_0032B72C_temp_r0.h"
struct StreamHost;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00128200(StreamHost* h, u32 v);
extern "C" s32 sub_main_00128318(void *a0, s32 a1);
extern "C" u8 *sub_main_00136570(u8 *, int);
extern "C" u8 *sub_main_001366E8(void);
extern "C" s32 sub_main_0013679C(u8 *, u8 *);





extern "C" void sub_main_0032B72C(Unk_sub_main_0032B72C_Arg0 *arg0) {
    
    

    Unk_sub_main_0032B72C_temp_r0 *temp_r0 = (Unk_sub_main_0032B72C_temp_r0 *)sub_main_001366E8();
    Unk_sub_main_0032B72C_temp_r0_2 *temp_r0_2 = (Unk_sub_main_0032B72C_temp_r0_2 *)sub_main_00136570((u8 *)temp_r0, 5);
    temp_r0_2->m_c = (s32) temp_r0->m_184;
    temp_r0_2->m_4 = 0x30;
    temp_r0_2->m_10 = arg0;
    u8* a_97 = (u8 *)(temp_r0_2);
    sub_main_0013679C((u8 *)temp_r0, a_97);
    sub_main_00128318(temp_r0, sub_main_00128200((StreamHost *)temp_r0, 1));
    arg0->m_21c = 0;
    arg0->m_218 = 0;
}
