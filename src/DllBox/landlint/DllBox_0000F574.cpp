//! DllBox:0x0000F574 sub_DllBox_0000F574
#include "types.h"
#include "DllBox/sub_DllBox_00012DBC.h"
#include "DllBox/Unk_DllBox_struct_00000A2C.h"
#include "DllBox/Unk_DllBox_struct_00000A2C_50.h"
#include "DllBox/Unk_DllBox_struct_00000A2C_50_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBox_000003A8(s32, int, int);



extern "C" s32 sub_DllBox_0000F574(Unk_DllBox_struct_00000A2C *arg0) {
    Unk_DllBox_struct_00000A2C_50 *temp_r4;

    temp_r4 = arg0->m_50;
    if ((arg0->m_21 == 2) && (temp_r4->m_534 == 0)) {
        Unk_DllBox_struct_00000A2C_50_0 *ptr0 = temp_r4->m_0;
        if (sub_DllBox_000003A8(ptr0->m_4, 2, 0x249) != 0) {
            sub_DllBox_00012DBC(temp_r4->m_0, 1, &temp_r4->m_8, &temp_r4->m_504, temp_r4->m_520);
        }
    }
    temp_r4->m_558 = 0;
    return 0x52;
}
