//! DllVSDemo:0x00002BD8 sub_DllVSDemo_00002BD8
#include "types.h"
#include "DllVSDemo/Unk_sub_DllVSDemo_00002BD8_temp_r0_0.h"
#include "DllVSDemo/Unk_sub_DllVSDemo_00002BD8_temp_r0.h"
#include "DllVSDemo/Unk_sub_DllVSDemo_00002BD8_Arg0.h"
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllVSDemo_00002BD8(Unk_sub_DllVSDemo_00002BD8_Arg0 *arg0, s32 arg_p1, s32 arg_p2) {
    Unk_sub_DllVSDemo_00002BD8_temp_r0 *temp_r0;

    temp_r0 = arg0->m_8;
    if (temp_r0 == 0) {
        return 1;
    }
    return temp_r0->m_0->m_18(temp_r0, arg_p1, arg_p2);
}
