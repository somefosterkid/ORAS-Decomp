//! 0x003EF9BC sub_main_003EF9BC
#include "types.h"
#include "main/sub_main_0019BF60.h"
#include "DllField/FieldSmall.h"
#include "main/sub_main_0019BFA0.h"
#include "main/sub_main_0019C360.h"
#include "main/sub_main_00371518.h"
#include "main/sub_main_0044FC88.h"
#include "main/Unk_sub_main_003EF9BC_Arg1.h"
#include "main/Unk_sub_main_003EF9BC_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;












extern "C" s32 sub_main_003EF9BC(s32 arg0, Unk_sub_main_003EF9BC_Arg1 *arg1) {
    Unk_main_struct_0010AE5C_C_48 *temp_r4;
    Unk_main_struct_0010AE5C_C_48 *temp_r4_c;
    field::mmodel::MoveModel *temp_r5;
    u8 temp_r0;

    sub_main_00371518(0, 4);
    temp_r4 = arg1->m_48;
    temp_r4_c = temp_r4;
    temp_r5 = ((Unk_sub_main_003EF9BC_Ret1 *)sub_main_0019C360(temp_r4_c))->m_c;
    temp_r0 = ((Unk_sub_main_003EF9BC_Ret1 *)sub_main_0019C360(temp_r4_c))->m_24;
    switch (temp_r0) {                              /* irregular */
    case 16:
    case 17:
        /* fallthrough */
    case 18:
    case 19:
        sub_main_0019BFA0(sub_main_0019BF60(temp_r4_c)->m_36c0, 0x1D, temp_r5);
        sub_main_0044FC88(0xA00D3, 0, -1, 0);
        break;
    }
    return 1;
}
