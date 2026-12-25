#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_struct_00002BF8.h"
#include "DllVSDemo/Unk_DllVSDemo_struct_00002BF8_8.h"

//! DllVSDemo:0x00002BF8 sub_DllVSDemo_00002BF8
extern "C" s32 sub_DllVSDemo_00002BF8(Unk_DllVSDemo_struct_00002BF8 *arg0, s32 arg1, s32 arg2)
{
    if (arg0->m_8 == 0) {
        return 1;
    }
    return arg0->m_8->m_0->m_0(arg0->m_8, arg1, arg2);
}
