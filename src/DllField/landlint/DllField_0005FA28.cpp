//@flags: fpreg
//! DllField:0x0005FA28 sub_DllField_0005FA28
#include "types.h"
#include "DllField/sub_DllField_000001E0.h"
#include "DllField/sub_DllField_000001E8.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/sub_DllField_00002940.h"
#include "DllField/sub_DllField_000032D8.h"
#include "DllField/Unk_sub_DllField_0005FA28_Arg1.h"
#include "DllField/Unk_sub_DllField_0005FA28_temp_r5.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;







extern "C" s32 sub_DllField_000032E0(void);






#include "glob/Unk_data_DllField_00142288.h"
extern Unk_data_DllField_00142288 data_DllField_00142288;

extern "C" s32 sub_DllField_0005FA28(s32 arg0, Unk_sub_DllField_0005FA28_Arg1 *arg1) {
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r0;
    u16 temp_r7;
    Unk_sub_DllField_0005FA28_temp_r5 *temp_r5;

    temp_r4 = arg1->m_8;
    temp_r6 = arg1->m_c;
    temp_r7 = (u16) arg1->m_4;
    temp_r5 = (Unk_sub_DllField_0005FA28_temp_r5 *)sub_DllField_00001048();
    if (!(data_DllField_00142288.m_18 & 1) && (sub_DllField_000001E0((u8 *)&data_DllField_00142288.m_18) != 0)) {
        data_DllField_00142288.m_1c = sub_DllField_000032D8(temp_r5->m_c, temp_r4, temp_r7, temp_r6);
        sub_DllField_000001E8((u8 *)&data_DllField_00142288.m_18);
    }
    sub_DllField_00002940(temp_r5);
    var_r0 = data_DllField_00142288.m_1c;
    if (var_r0 != 0) {
        if ((temp_r4 != 0) && (temp_r4 != 2)) {

        } else {
            sub_DllField_000032E0();
        }
        var_r0 = 1;
    }
    return var_r0;
}
