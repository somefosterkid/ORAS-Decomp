//! 0x001F60A4 sub_main_001F60A4
#include "types.h"
#include "main/Unk_sub_main_001F60A4_Arg0_0.h"
#include "main/Unk_sub_main_001F60A4_Arg0.h"
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_001F60A4(Unk_sub_main_001F60A4_Arg0 *arg0, s32 arg1) {
    if (arg0 == 0) {
        return 0xE0E046BC;
    }
    return arg0->m_0->m_18(arg0, arg1);
}
