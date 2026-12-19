//! 0x004BCE4C sub_main_004BCE4C
#include "types.h"
#include "main/Unk_sub_main_004BCE4C_Arg0_0.h"
#include "main/Unk_sub_main_004BCE4C_Arg0.h"
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" u8 sub_main_004BCE4C(Unk_sub_main_004BCE4C_Arg0 *arg0, s32 arg1) {
    if (arg1 == 0x10) {
        return arg0->m_b4;
    }
    return arg0->m_0->m_1c(arg0, arg1);
}
