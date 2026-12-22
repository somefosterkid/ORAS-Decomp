//! 0x003DBA30 sub_main_003DBA30
#include "types.h"
#include "main/Unk_main_struct_003DBA30.h"
#include "main/Unk_main_struct_003DBA30_14.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_003DBA30(Unk_main_struct_003DBA30 *arg0, u32 arg1, s32 arg2, s16 arg3, s32 arg4) {
    Unk_main_struct_003DBA30_14 *temp_r0;
    Unk_main_struct_003DBA30_14 *temp_r0_2;

    if (arg1 <= (u32) arg0->m_6) {
     temp_r0 = arg0->m_14;
     if (temp_r0 != 0) {
      temp_r0_2 = &temp_r0[arg1];
      if (temp_r0_2->m_6 == 0) {
    s32 x = 9 + arg2 * 0x12;
    s32 y = 9 + arg4 * 0x12;
    { s16 *g_8 = &temp_r0_2->m_8; g_8[0] = x;
    g_8[1] = arg3;
    { s16 *g_c = &g_8[2]; (*g_c) = y; } }
      return;
      }
     }
    }
        sub_main_0014EA9C(0, 0, 0);
        return;
}
