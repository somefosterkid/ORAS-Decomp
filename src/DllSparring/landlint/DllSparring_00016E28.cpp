//! DllSparring:0x00016E28 sub_DllSparring_00016E28
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00016E28_temp_r0_0.h"
#include "DllSparring/Unk_sub_DllSparring_00016E28_temp_r0.h"
#include "DllSparring/Unk_sub_DllSparring_00016E28_Arg0.h"
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllSparring_00016E28(Unk_sub_DllSparring_00016E28_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;
    Unk_sub_DllSparring_00016E28_temp_r0 *temp_r0;

    temp_r0 = arg0->m_c;
    var_r3 = 0;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_38(temp_r0, arg1, arg2);
        var_r3 = 1;
    }
    return var_r3;
}
