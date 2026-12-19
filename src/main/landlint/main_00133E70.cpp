//! 0x00133E70 sub_main_00133E70
#include "types.h"
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_00119FA4(s32, s32, s32, s32);

#include "glob/Unk_data_0062AC48.h"
#include "gdata/main/glob_Unk_data_0062AC48.h"

extern "C" s32 sub_main_00133E70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((s32) data_0062AC48.m_4 <= 0) {
        return 0xD8A067F8;
    }
    if (arg2 > 8) {
        return 0xD9006405;
    }
    return sub_main_00119FA4(arg0, arg1, arg2, arg3);
}
