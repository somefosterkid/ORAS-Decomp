#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_struct_00002BF8.h"
#include "DllVSDemo/Unk_DllVSDemo_struct_00002BF8_8.h"

//! DllVSDemo:0x00002BF8 sub_DllVSDemo_00002BF8
extern "C" s32 sub_DllVSDemo_00002BF8(Unk_DllVSDemo_struct_00002BF8 *arg0, s32 arg1, s32 arg2)
{
    Unk_DllVSDemo_struct_00002BF8_8 *temp_r0;

    temp_r0 = arg0->m_8;
    if (temp_r0 == 0) {
        return 1;
    }
    return temp_r0->m_0->m_0(temp_r0, arg1, arg2);
}
