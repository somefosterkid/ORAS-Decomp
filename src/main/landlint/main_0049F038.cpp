//! 0x0049F038 sub_main_0049F038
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

extern "C" void sub_main_0049F038(s32 arg0) {
    
    
    
    
    

    if (data_0062F818 == 0) {
        return;
    }
    Unk_main_struct_00494F8C_3C *temp_r4 = data_0062F818->m_3c;
    s32 a_72 = arg0;
    s32 temp_r0 = sub_main_0049F564(temp_r4, a_72);
    s32 temp_r0_c = temp_r0;
    if (temp_r0_c >= 0) {
        Unk_main_struct_00494F8C_3C_4 *temp_r0_2 = temp_r4->m_4[temp_r0_c];
        u8 temp_r1 = temp_r0_2->m_1;
        if ((temp_r1 != 1) && (temp_r1 != 2)) {
            return;
        }
        temp_r0_2->m_0 = 2;
    }
}
