//! 0x0049EF54 sub_main_0049EF54
#include "types.h"
#include "main/Unk_main_struct_00494F8C.h"
#include "main/Unk_main_struct_00494F8C_3C.h"
#include "main/Unk_main_struct_00494F8C_3C_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_struct_00494F8C_3C;
typedef long long s64;
typedef unsigned long long u64;


#include "main/sub_main_0049F564.h"

extern Unk_main_struct_00494F8C *data_0062F818;

extern "C" s32 sub_main_0049EF54(s32 arg0) {
    s32 temp_r0;
    Unk_main_struct_00494F8C_3C *temp_r4;
    Unk_main_struct_00494F8C_3C_4 *temp_r0_2;
        s32 a_97;

    if (data_0062F818 != 0) {
        temp_r4 = data_0062F818->m_3c;
        a_97 = arg0;
        temp_r0 = sub_main_0049F564(temp_r4, a_97);
        if (temp_r0 >= 0) {
            temp_r0_2 = temp_r4->m_4[temp_r0];
            if ((temp_r0_2->m_1 == 2) && (temp_r0_2->m_0 != 2)) {
                return 1;
            }
        }
    }
    return 0;
}
